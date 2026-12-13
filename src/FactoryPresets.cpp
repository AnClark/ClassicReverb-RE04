#include "PresetManager.h"

// ── Factory presets ────────────────────────────────────────────────────────
// Name, RoomSize, Damping, PreDelay, HiDamp, LoCut, EarlyRef, Mix, Level
extern const Preset kFactoryPresets[] = {
    {"Grand Hall",      640.0f, 32.0f,  0.0f, 36.0f,  80.0f,  1.60f, 35.0f, 0.0f},
    {"Small Room",       10.0f, 55.0f,  0.0f, 50.0f, 120.0f, -6.0f,  30.0f, 0.0f},
    {"Cathedral",       500.0f, 15.0f, 20.0f, 20.0f,  60.0f,  0.0f,  40.0f, 0.0f},
    {"Bright Chamber",   50.0f, 20.0f,  5.0f, 10.0f, 200.0f, -3.0f,  28.0f, 0.0f},
    {"Warm Plate",       80.0f, 60.0f,  0.0f, 70.0f, 100.0f, -8.0f,  45.0f, 0.0f},
    {"Long Ambience",   200.0f, 25.0f, 10.0f, 30.0f,  70.0f, -2.0f,  25.0f, 0.0f},
};
extern const int kFactoryPresetsCount = (int)(sizeof(kFactoryPresets) / sizeof(kFactoryPresets[0]));
