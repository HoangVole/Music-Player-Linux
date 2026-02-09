#ifndef ICONS_H
#define ICONS_H

#include <imgui.h>

void DrawHeartIcon(ImDrawList* drawList, ImVec2 center, float size, ImU32 color, bool filled = true);
void DrawPlayIcon(ImDrawList* drawList, ImVec2 center, float size, ImU32 color);
void DrawPauseIcon(ImDrawList* drawList, ImVec2 center, float size, ImU32 color);
void DrawPreviousIcon(ImDrawList* drawList, ImVec2 center, float size, ImU32 color);
void DrawNextIcon(ImDrawList* drawList, ImVec2 center, float size, ImU32 color);
void DrawShuffleIcon(ImDrawList* drawList, ImVec2 center, float size, ImU32 color);
void DrawLoopIcon(ImDrawList* drawList, ImVec2 center, float size, ImU32 color);
void DrawVolumeIcon(ImDrawList* drawList, ImVec2 center, float size, ImU32 color, bool muted = false);
void DrawIcon(const char* icon, ImVec2 size, ImU32 color);

#endif // ICONS_H
