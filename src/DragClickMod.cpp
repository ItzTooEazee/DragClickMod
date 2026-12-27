#include "DragClickMod.h"
#include <imgui.h>

// ============================================================
// CUSTOMISE YOUR BUTTONS HERE - ONLY CHANGE THIS PART
// ============================================================

// --- ATTACK BUTTON ---
const char* ATTACK_TEXT = "ATTACK";
float ATTACK_X = 0.78f;
float ATTACK_Y = 0.70f;
float ATTACK_WIDTH = 180.0f;
float ATTACK_HEIGHT = 180.0f;
int ATTACK_RED = 255;
int ATTACK_GREEN = 0;
int ATTACK_BLUE = 0;
float ATTACK_OPACITY = 0.6f;
float ATTACK_ROUND = 20.0f;

// --- PLACE BUTTON ---
const char* PLACE_TEXT = "PLACE";
float PLACE_X = 0.90f;
float PLACE_Y = 0.70f;
float PLACE_WIDTH = 180.0f;
float PLACE_HEIGHT = 180.0f;
int PLACE_RED = 0;
int PLACE_GREEN = 255;
int PLACE_BLUE = 0;
float PLACE_OPACITY = 0.6f;
float PLACE_ROUND = 20.0f;

// ============================================================
// DON'T CHANGE BELOW
// ============================================================

DragClickMod& DragClickMod::instance() {
    static DragClickMod inst;
    return inst;
}

bool DragClickMod::load() { return true; }
bool DragClickMod::enable() { return true; }
bool DragClickMod::disable() { return true; }

void DrawDragButton(const char* label, float x, float y, float w, float h, int r, int g, int b, float opacity, float round) {
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    float posX = x * ImGui::GetIO().DisplaySize.x;
    float posY = y * ImGui::GetIO().DisplaySize.y;

    draw->AddRectFilled(
        ImVec2(posX, posY),
        ImVec2(posX + w, posY + h),
        ImColor(r, g, b, (int)(opacity * 255)),
        round
    );

    draw->AddRect(
        ImVec2(posX, posY),
        ImVec2(posX + w, posY + h),
        IM_COL32(255, 255, 255, 100),
        round,
        0,
        2.0f
    );

    draw->AddText(
        ImVec2(posX + w / 2 - 30, posY + h / 2 - 10),
        IM_COL32(255, 255, 255, 255),
        label
    );
}

void DragClickMod::onRender() {
    DrawDragButton(ATTACK_TEXT, ATTACK_X, ATTACK_Y, ATTACK_WIDTH, ATTACK_HEIGHT, ATTACK_RED, ATTACK_GREEN, ATTACK_BLUE, ATTACK_OPACITY, ATTACK_ROUND);
    DrawDragButton(PLACE_TEXT, PLACE_X, PLACE_Y, PLACE_WIDTH, PLACE_HEIGHT, PLACE_RED, PLACE_GREEN, PLACE_BLUE, PLACE_OPACITY, PLACE_ROUND);
}
