#pragma once
#include <pl/Mod.hpp>

class DragClickMod {
public:
    static DragClickMod& instance();
    bool load();
    bool enable();
    bool disable();
    void onRender();
};
