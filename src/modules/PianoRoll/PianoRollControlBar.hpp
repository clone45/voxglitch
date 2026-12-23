//
// PianoRollControlBar — the strip above the editor: the transport, SNAP, SCALE,
// the eight track squares, LOCK, MON and REC.
//
// One widget covering the whole bar with an internal zone dispatcher, the same
// shape as the editor. Sibling widgets would mean several sets of box
// arithmetic to keep aligned with the panel rect. The transport buttons are the
// exception: they are params, so each is its own ParamWidget
// (PianoRollTransportButton, below), but this widget still says where they go.
//

using namespace piano_roll;

//
// A tinted plate behind one track's output pair, in that track's colour.
//
// Drawn in code rather than placed in the panel SVG so the colours come from
// PianoRollPalette — one source of truth — and stay correct on both panel themes.
// Kept faint: this is a wayfinding cue tying a jack pair to its notes, not a
// decoration that should compete with the editor.
//
struct PianoRollTrackLane : TransparentWidget
{
    int track = 0;

    PianoRollTrackLane(int track, rack::Rect bounds)
    {
        this->track = track;
        box.pos = bounds.pos;
        box.size = bounds.size;
    }

    void draw(const DrawArgs &args) override
    {
        const auto vg = args.vg;
        const TrackColors &colors = trackColors(track);

        nvgBeginPath(vg);
        nvgRoundedRect(vg, 0, 0, box.size.x, box.size.y, 4.5f);
        nvgFillColor(vg, withAlpha(colors.fill, 0.22f));
        nvgFill(vg);

        nvgBeginPath(vg);
        nvgRoundedRect(vg, 0.5f, 0.5f, box.size.x - 1.0f, box.size.y - 1.0f, 4.5f);
        nvgStrokeWidth(vg, 1.0f);
        nvgStrokeColor(vg, withAlpha(colors.edge, 0.55f));
        nvgStroke(vg);

        TransparentWidget::draw(args);
    }
};

//
// TransparentWidget, deliberately NOT OpaqueWidget: an OpaqueWidget consumes every
// button press that lands anywhere in its box, so the empty space around these
// controls would swallow the drag that moves the module. Only a press that
// actually hits a control is consumed here; everything else propagates to the
// ModuleWidget as if this widget were not there.
//
struct PianoRollControlBar : TransparentWidget
{
    PianoRoll *module = NULL;

    // Layout within the bar, all derived from its height so the bar can be
    // resized in the panel SVG without touching this.
    static constexpr float PAD = 8.0f;

    // The transport group, at the bar's left end: RESET, STOP, PLAY.
    static constexpr int TRANSPORT_BUTTONS = 3;
    static constexpr float TRANSPORT_BUTTON_W = 28.0f;
    static constexpr float TRANSPORT_BUTTON_H = 26.0f;
    static constexpr float TRANSPORT_GAP = 4.0f;
    static constexpr float TRANSPORT_W =
        TRANSPORT_BUTTONS * TRANSPORT_BUTTON_W + (TRANSPORT_BUTTONS - 1) * TRANSPORT_GAP;

    // The snap control is a STACK: the "SNAP" caption (panel SVG artwork) sits
    // on the bar's top half, and this button — half the width of the original
    // side-by-side design — sits beneath it.
    static constexpr float SNAP_BUTTON_X = PAD + TRANSPORT_W + 14.0f;
    static constexpr float SNAP_BUTTON_W = 32.0f;
    static constexpr float SNAP_BUTTON_H = 16.0f;
    // Widget-local y of the button's top edge: low enough to clear the caption
    // above it, high enough to keep a bottom margin inside the 40px bar.
    static constexpr float SNAP_BUTTON_Y = 18.0f;

    // The scale-lock control: the same stacked caption-over-button design,
    // sitting to the right of the snap stack. Wider, because it shows a root
    // and an abbreviation ("C# HMin") rather than a bare fraction.
    static constexpr float SCALE_BUTTON_W = 50.0f;
    static constexpr float SCALE_BUTTON_X = SNAP_BUTTON_X + SNAP_BUTTON_W + 12.0f;
    static constexpr float TRACK_GAP = 6.0f;

    // LOCK, MON and REC, at the bar's right end in that order.
    static constexpr int TOGGLE_BUTTONS = 3;
    static constexpr float TOGGLE_W = 36.0f;
    static constexpr float TOGGLE_GAP = 4.0f;
    static constexpr float TOGGLES_W =
        TOGGLE_BUTTONS * TOGGLE_W + (TOGGLE_BUTTONS - 1) * TOGGLE_GAP;

    // The control bar is panel chrome, not a display, so unlike the editor screen
    // it FOLLOWS THE PANEL THEME. rack::settings::preferDarkPanels is the same flag
    // ThemedSvgPanel switches on.
    bool darkPanel() const { return rack::settings::preferDarkPanels; }

    NVGcolor barBackground() const { return darkPanel() ? nvgRGB(0x18, 0x1c, 0x22) : nvgRGB(0xdc, 0xdf, 0xe3); }
    NVGcolor barEdge() const { return darkPanel() ? nvgRGB(0x0c, 0x0e, 0x12) : nvgRGB(0xb4, 0xb8, 0xbd); }
    NVGcolor labelText() const { return darkPanel() ? nvgRGB(0x8f, 0xa8, 0xa8) : nvgRGB(0x3a, 0x42, 0x48); }
    // Deliberately LIGHTER than the bar in dark mode: the editor's screen colour
    // (#102020) is almost the same value as the dark bar, so a readout painted in
    // it disappeared into the background.
    NVGcolor valueBackground() const { return darkPanel() ? nvgRGB(0x2c, 0x34, 0x3a) : nvgRGB(0xf6, 0xf8, 0xfa); }
    NVGcolor valueEdge() const { return darkPanel() ? nvgRGB(0x4a, 0x56, 0x5e) : nvgRGB(0xb0, 0xb6, 0xbc); }
    NVGcolor valueText() const { return darkPanel() ? nvgRGB(0xd8, 0xdf, 0xdf) : nvgRGB(0x1a, 0x22, 0x26); }
    NVGcolor lock_color = nvgRGB(0xb4, 0x1e, 0x1e);
    NVGcolor monitor_color = nvgRGB(0x2a, 0x7a, 0xc0);
    NVGcolor rec_armed_color = nvgRGB(0xd2, 0x3b, 0x3b);
    NVGcolor rec_idle_color = nvgRGB(0x3a, 0x42, 0x42);

    PianoRollControlBar(PianoRoll *module, rack::Rect bounds)
    {
        this->module = module;
        box.pos = bounds.pos;
        box.size = bounds.size;
    }

    // In the module browser there is no Module, only the widget. Rather than draw
    // nothing, fall back to the values a freshly-added module would have, so the
    // thumbnail shows what the controls actually look like.
    int snapSteps() const { return module ? module->snap_steps : 1; }
    int activeTrack() const { return module ? module->active_track : 0; }
    bool recArmed() const { return module && module->rec_armed; }
    bool monitoring() const { return !module || module->monitor; }
    bool isLocked() const { return module && module->locked; }

    float rowCenterY() const { return box.size.y * 0.5f; }
    float buttonHeight() const { return std::min(22.0f, box.size.y - 12.0f); }

    // Slot 0 is leftmost. Bar-local, like every other rect here.
    rack::Rect transportRect(int slot) const
    {
        return rack::Rect(Vec(PAD + slot * (TRANSPORT_BUTTON_W + TRANSPORT_GAP),
                              rowCenterY() - TRANSPORT_BUTTON_H * 0.5f),
                          Vec(TRANSPORT_BUTTON_W, TRANSPORT_BUTTON_H));
    }

    rack::Rect snapRect() const
    {
        return rack::Rect(Vec(SNAP_BUTTON_X, SNAP_BUTTON_Y),
                          Vec(SNAP_BUTTON_W, SNAP_BUTTON_H));
    }

    rack::Rect scaleRect() const
    {
        return rack::Rect(Vec(SCALE_BUTTON_X, SNAP_BUTTON_Y),
                          Vec(SCALE_BUTTON_W, SNAP_BUTTON_H));
    }

    std::string scaleButtonLabel() const
    {
        if (!module || !module->scale_lock_enabled || module->scale_index < 0
            || module->scale_index >= (int)scaleDefinitions().size())
            return "OFF";

        return std::string(SCALE_ROOT_NAMES[rack::math::clamp(module->scale_root, 0, 11)])
             + " " + scaleDefinitions()[module->scale_index].abbrev;
    }

    float trackSquareSize() const { return std::min(26.0f, box.size.y - 8.0f); }

    rack::Rect trackRect(int track) const
    {
        float size = trackSquareSize();
        float total = PianoRoll::TRACKS * size + (PianoRoll::TRACKS - 1) * TRACK_GAP;

        // Midway between the groups either side, rather than in the bar's middle.
        float scale_right = SCALE_BUTTON_X + SCALE_BUTTON_W;
        float left = (scale_right + toggleRect(0).pos.x - total) * 0.5f;

        return rack::Rect(Vec(left + track * (size + TRACK_GAP), rowCenterY() - size * 0.5f),
                          Vec(size, size));
    }

    // Slot 0 is leftmost.
    rack::Rect toggleRect(int slot) const
    {
        float h = buttonHeight();
        float left = box.size.x - PAD - TOGGLES_W;
        return rack::Rect(Vec(left + slot * (TOGGLE_W + TOGGLE_GAP), rowCenterY() - h * 0.5f),
                          Vec(TOGGLE_W, h));
    }

    rack::Rect lockRect() const { return toggleRect(0); }
    rack::Rect monitorRect() const { return toggleRect(1); }
    rack::Rect recRect() const { return toggleRect(2); }

    static std::string snapLabel(int steps)
    {
        switch (steps)
        {
            case 1:  return "1/16";
            case 2:  return "1/8";
            case 4:  return "1/4";
            case 8:  return "1/2";
            case 16: return "Bar";
            default: return std::to_string(steps);
        }
    }

    // ── Drawing ──────────────────────────────────────────────────────────────

    void draw(const DrawArgs &args) override
    {
        const auto vg = args.vg;

        // No background is drawn here on purpose. The bar's backing plate lives in
        // the panel SVG (the `control_bar` rect), so its look is controlled in
        // Inkscape alongside the rest of the artwork. This widget draws only the
        // controls that sit on top of it.
        //
        // barBackground() is still used to pick the track numeral ink, since that
        // depends on what the squares composite against.

        std::shared_ptr<Font> font = APP->window->loadFont(
            asset::plugin(pluginInstance, "res/fonts/ShareTechMono-Regular.ttf"));

        drawSnap(vg, font);
        drawScale(vg, font);
        drawTracks(vg, font);
        drawToggle(vg, font, lockRect(), "LOCK", isLocked(), lock_color, valueEdge());
        drawToggle(vg, font, monitorRect(), "MON", monitoring(), monitor_color, valueEdge());
        drawToggle(vg, font, recRect(), "REC", recArmed(), rec_armed_color, rec_idle_color);

        TransparentWidget::draw(args);
    }

    void drawSnap(NVGcontext *vg, std::shared_ptr<Font> font)
    {
        rack::Rect r = snapRect();

        nvgBeginPath(vg);
        nvgRoundedRect(vg, r.pos.x, r.pos.y, r.size.x, r.size.y, 3.0f);
        nvgFillColor(vg, valueBackground());
        nvgFill(vg);

        if (font)
        {
            // nvgFontFaceId is set explicitly: drawSnap runs FIRST, so unlike the
            // later draws it cannot inherit a face from a previous call.
            nvgFontFaceId(vg, font->handle);

            // Caption above the button, widget-drawn like SCALE's — the SVG no
            // longer carries it, so both stacked controls are styled in one
            // place and stay identical.
            nvgFontSize(vg, 7.0f);
            nvgTextAlign(vg, NVG_ALIGN_CENTER | NVG_ALIGN_MIDDLE);
            nvgFillColor(vg, labelText());
            nvgText(vg, r.pos.x + r.size.x * 0.5f, SNAP_BUTTON_Y - 8.0f, "SNAP", NULL);

            nvgFontSize(vg, 10.5f);
            nvgFillColor(vg, valueText());
            nvgText(vg, r.pos.x + r.size.x * 0.5f, r.pos.y + r.size.y * 0.5f,
                    snapLabel(snapSteps()).c_str(), NULL);
        }
    }

    void drawScale(NVGcontext *vg, std::shared_ptr<Font> font)
    {
        rack::Rect r = scaleRect();

        nvgBeginPath(vg);
        nvgRoundedRect(vg, r.pos.x, r.pos.y, r.size.x, r.size.y, 3.0f);
        nvgFillColor(vg, valueBackground());
        nvgFill(vg);

        if (font)
        {
            nvgFontFaceId(vg, font->handle);

            // Caption above the button — drawn here rather than in the panel
            // SVG, unlike SNAP's: panel text has to be authored as paths
            // (NanoSVG renders no <text>), and this widget already has the
            // font.
            nvgFontSize(vg, 7.0f);
            nvgTextAlign(vg, NVG_ALIGN_CENTER | NVG_ALIGN_MIDDLE);
            nvgFillColor(vg, labelText());
            nvgText(vg, r.pos.x + r.size.x * 0.5f, SNAP_BUTTON_Y - 8.0f, "SCALE", NULL);

            nvgFontSize(vg, 9.5f);
            nvgFillColor(vg, valueText());
            nvgText(vg, r.pos.x + r.size.x * 0.5f, r.pos.y + r.size.y * 0.5f,
                    scaleButtonLabel().c_str(), NULL);
        }
    }

    //
    // Eight squares in their track colours, the active one lit.
    //
    // Each carries its NUMBER: eight hues on a dark ground is at the edge of what
    // colour-vision-deficient viewers can separate, and the numeral is the
    // non-colour channel that makes the control usable regardless.
    //
    void drawTracks(NVGcontext *vg, std::shared_ptr<Font> font)
    {
        for (int track = 0; track < PianoRoll::TRACKS; track++)
        {
            rack::Rect r = trackRect(track);
            const TrackColors &colors = trackColors(track);
            bool active = (track == activeTrack());

            nvgBeginPath(vg);
            nvgRoundedRect(vg, r.pos.x, r.pos.y, r.size.x, r.size.y, 2.5f);
            nvgFillColor(vg, active ? colors.selected_fill : withAlpha(colors.fill, 0.45f));
            nvgFill(vg);

            nvgBeginPath(vg);
            nvgRoundedRect(vg, r.pos.x + 0.5f, r.pos.y + 0.5f, r.size.x - 1.0f, r.size.y - 1.0f, 2.5f);
            nvgStrokeWidth(vg, active ? 1.5f : 1.0f);
            nvgStrokeColor(vg, active ? colors.selected_edge : withAlpha(colors.edge, 0.7f));
            nvgStroke(vg);

            if (font)
            {
                // Pick the ink from what the square ACTUALLY ends up looking like —
                // the fill composited over the bar at its drawn opacity — rather
                // than from the track index. Hard-coding "the first four are dark"
                // silently becomes wrong the moment the palette is retuned.
                NVGcolor square = active ? colors.selected_fill : colors.fill;
                float alpha = active ? 1.0f : 0.45f;
                NVGcolor bar = barBackground();

                float luminance = 0.2126f * (square.r * alpha + bar.r * (1.0f - alpha))
                                + 0.7152f * (square.g * alpha + bar.g * (1.0f - alpha))
                                + 0.0722f * (square.b * alpha + bar.b * (1.0f - alpha));

                bool light_square = luminance > 0.5f;

                nvgFontSize(vg, 13.0f);
                nvgFontFaceId(vg, font->handle);
                nvgTextAlign(vg, NVG_ALIGN_CENTER | NVG_ALIGN_MIDDLE);
                nvgFillColor(vg, light_square ? nvgRGBA(0x10, 0x18, 0x1c, active ? 0xFF : 0xC8)
                                              : nvgRGBA(0xF0, 0xF4, 0xF4, active ? 0xFF : 0xC8));
                nvgText(vg, r.pos.x + r.size.x * 0.5f, r.pos.y + r.size.y * 0.5f,
                        std::to_string(track + 1).c_str(), NULL);
            }
        }
    }

    void drawToggle(NVGcontext *vg, std::shared_ptr<Font> font, rack::Rect r, const char *label,
                    bool on, NVGcolor on_color, NVGcolor idle_edge)
    {
        nvgBeginPath(vg);
        nvgRoundedRect(vg, r.pos.x, r.pos.y, r.size.x, r.size.y, 3.0f);
        nvgFillColor(vg, on ? on_color : valueBackground());
        nvgFill(vg);

        nvgBeginPath(vg);
        nvgRoundedRect(vg, r.pos.x + 0.5f, r.pos.y + 0.5f, r.size.x - 1.0f, r.size.y - 1.0f, 3.0f);
        nvgStrokeWidth(vg, 1.0f);
        nvgStrokeColor(vg, on ? on_color : idle_edge);
        nvgStroke(vg);

        if (font)
        {
            nvgFontSize(vg, 11.5f);
            nvgFontFaceId(vg, font->handle);
            nvgTextAlign(vg, NVG_ALIGN_CENTER | NVG_ALIGN_MIDDLE);
            nvgFillColor(vg, on ? nvgRGB(0xFF, 0xFF, 0xFF) : labelText());
            nvgText(vg, r.pos.x + r.size.x * 0.5f, r.pos.y + r.size.y * 0.5f, label, NULL);
        }
    }

    void openScaleMenu()
    {
        if (!module) return;

        PianoRoll *m = module;
        ui::Menu *menu = createMenu();

        menu->addChild(createMenuLabel("Scale lock"));

        // "None" is a TOGGLE of the lock, not a selection: turning it on
        // (disabling the lock) keeps the root+scale selection for later, and
        // turning it off (re-enabling) auto-selects C Major if nothing was
        // ever selected, so the lock can never be on with no scale.
        menu->addChild(createMenuItem("None", CHECKMARK(!m->scale_lock_enabled),
            [m]() {
                if (m->scale_lock_enabled)
                {
                    m->scale_lock_enabled = false;
                }
                else
                {
                    if (m->scale_index < 0) { m->scale_root = 0; m->scale_index = 0; }
                    m->scale_lock_enabled = true;
                }
            }));

        menu->addChild(new MenuSeparator);

        // One submenu per root, each listing the scales. Picking a scale sets
        // root and scale together AND enables the lock, so changing key is one
        // gesture and a selection is never silently inert.
        for (int root = 0; root < 12; root++)
        {
            bool root_active = (m->scale_root == root)
                && m->scale_index >= 0 && m->scale_index < (int)scaleDefinitions().size();

            menu->addChild(createSubmenuItem(SCALE_ROOT_NAMES[root],
                root_active ? scaleDefinitions()[m->scale_index].name : "",
                [m, root](ui::Menu *scale_menu) {
                    const std::vector<ScaleDefinition> &scales = scaleDefinitions();
                    for (size_t i = 0; i < scales.size(); i++)
                    {
                        int index = (int)i;
                        scale_menu->addChild(createMenuItem(scales[i].name,
                            CHECKMARK(m->scale_root == root && m->scale_index == index),
                            [m, root, index]() {
                                m->scale_root = root;
                                m->scale_index = index;
                                m->scale_lock_enabled = true;
                            }));
                    }
                }));
        }
    }

    // ── Interaction ──────────────────────────────────────────────────────────

    // True only over an actual control, never over the bar's empty space.
    bool hitsControl(Vec position) const
    {
        if (snapRect().contains(position)) return true;
        if (scaleRect().contains(position)) return true;
        if (lockRect().contains(position)) return true;
        if (monitorRect().contains(position)) return true;
        if (recRect().contains(position)) return true;

        for (int track = 0; track < PianoRoll::TRACKS; track++)
        {
            if (trackRect(track).contains(position)) return true;
        }
        return false;
    }

    void onButton(const ButtonEvent &e) override
    {
        if (!module || e.action != GLFW_PRESS)
        {
            TransparentWidget::onButton(e);
            return;
        }

        if (e.button == GLFW_MOUSE_BUTTON_LEFT)
        {
            for (int track = 0; track < PianoRoll::TRACKS; track++)
            {
                if (trackRect(track).contains(e.pos))
                {
                    // Switching tracks drops the selection: it belonged to the
                    // track being left, and only active-track notes are editable.
                    module->active_track = track;
                    module->selection.clear();
                    e.consume(this);
                    return;
                }
            }

            if (lockRect().contains(e.pos))
            {
                module->locked = !module->locked;
                e.consume(this);
                return;
            }

            if (monitorRect().contains(e.pos))
            {
                module->monitor = !module->monitor;
                e.consume(this);
                return;
            }

            if (recRect().contains(e.pos))
            {
                module->rec_armed = !module->rec_armed;
                e.consume(this);
                return;
            }

            if (snapRect().contains(e.pos)) { openSnapMenu(); e.consume(this); return; }
            if (scaleRect().contains(e.pos)) { openScaleMenu(); e.consume(this); return; }
        }

        // Nothing was hit: leave the event alone so the module can be dragged.
        TransparentWidget::onButton(e);
    }

    void openSnapMenu()
    {
        static const int VALUES[5] = {1, 2, 4, 8, 16};

        ui::Menu *menu = createMenu();
        menu->addChild(createMenuLabel("Snap"));

        PianoRoll *piano_roll = module;
        for (int i = 0; i < 5; i++)
        {
            int steps = VALUES[i];
            menu->addChild(createCheckMenuItem(snapLabel(steps), "",
                [piano_roll, steps]() { return piano_roll->snap_steps == steps; },
                [piano_roll, steps]() { piano_roll->snap_steps = steps; }));
        }
    }

    // Created once. glfwCreateStandardCursor allocates, so calling it per hover
    // frame leaks a cursor every time the pointer moves.
    GLFWcursor *hand_cursor = NULL;
    bool cursor_set = false;

    void onHover(const HoverEvent &e) override
    {
        // The hand cursor marks the controls, not the whole strip — the empty
        // space is module-drag territory and should not advertise otherwise.
        bool over_control = module && hitsControl(e.pos);

        if (over_control && !hand_cursor) hand_cursor = glfwCreateStandardCursor(GLFW_POINTING_HAND_CURSOR);

        if (over_control != cursor_set)
        {
            glfwSetCursor(APP->window->win, over_control ? hand_cursor : NULL);
            cursor_set = over_control;
        }

        TransparentWidget::onHover(e);
    }

    void onLeave(const LeaveEvent &e) override
    {
        if (cursor_set) { glfwSetCursor(APP->window->win, NULL); cursor_set = false; }
        TransparentWidget::onLeave(e);
    }
};

//
// One transport button: RESET, STOP or PLAY, drawn as the usual symbol.
//
// A momentary Switch rather than a zone in the bar, so it gets a tooltip and can
// be MIDI-mapped. PLAY stays lit while the module is running; it is lit by the
// module's state, not by its own value, since STOP turns it off too.
//
struct PianoRollTransportButton : app::Switch
{
    enum Symbol { SYMBOL_RESET, SYMBOL_STOP, SYMBOL_PLAY };

    const PianoRollControlBar *bar = NULL;   // for the themed colours
    Symbol symbol = SYMBOL_PLAY;

    PianoRollTransportButton(const PianoRollControlBar *bar, Symbol symbol, int slot, int param_id)
    {
        this->bar = bar;
        this->symbol = symbol;
        this->module = bar->module;
        this->paramId = param_id;
        this->momentary = true;

        rack::Rect r = bar->transportRect(slot);
        box.pos = bar->box.pos.plus(r.pos);
        box.size = r.size;

        initParamQuantity();
    }

    bool isPressed()
    {
        ParamQuantity *quantity = getParamQuantity();
        return quantity && quantity->getValue() > 0.5f;
    }

    void draw(const DrawArgs &args) override
    {
        const auto vg = args.vg;

        // No module means the browser thumbnail, which shows a new module's state.
        bool lit = symbol == SYMBOL_PLAY && (!bar->module || bar->module->running);
        bool pressed = isPressed();

        // The playhead's green, so the button and the moving line read as one thing.
        NVGcolor green = nvgRGB(0x3f, 0xb9, 0x50);
        NVGcolor fill = lit ? green : (pressed ? bar->valueEdge() : bar->valueBackground());

        nvgBeginPath(vg);
        nvgRoundedRect(vg, 0, 0, box.size.x, box.size.y, 3.0f);
        nvgFillColor(vg, fill);
        nvgFill(vg);

        nvgBeginPath(vg);
        nvgRoundedRect(vg, 0.5f, 0.5f, box.size.x - 1.0f, box.size.y - 1.0f, 3.0f);
        nvgStrokeWidth(vg, 1.0f);
        nvgStrokeColor(vg, lit ? green : bar->valueEdge());
        nvgStroke(vg);

        float cx = box.size.x * 0.5f;
        float cy = box.size.y * 0.5f;

        nvgBeginPath(vg);
        switch (symbol)
        {
            case SYMBOL_RESET:
                nvgRect(vg, cx - 6.0f, cy - 5.5f, 2.0f, 11.0f);
                nvgMoveTo(vg, cx + 6.0f, cy - 5.5f);
                nvgLineTo(vg, cx + 6.0f, cy + 5.5f);
                nvgLineTo(vg, cx - 3.0f, cy);
                nvgClosePath(vg);
                break;

            case SYMBOL_STOP:
                nvgRect(vg, cx - 5.0f, cy - 5.0f, 10.0f, 10.0f);
                break;

            case SYMBOL_PLAY:
                nvgMoveTo(vg, cx - 4.0f, cy - 6.0f);
                nvgLineTo(vg, cx + 6.0f, cy);
                nvgLineTo(vg, cx - 4.0f, cy + 6.0f);
                nvgClosePath(vg);
                break;
        }
        nvgFillColor(vg, lit ? nvgRGB(0xFF, 0xFF, 0xFF) : bar->valueText());
        nvgFill(vg);
    }
};
