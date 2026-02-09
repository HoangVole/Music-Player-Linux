#ifndef MAIN_LAYOUT_H
#define MAIN_LAYOUT_H

#include <imgui.h>
#include <vector>
#include "Models/UIState.h"
#include "Models/Song.h"

void DrawLeftSidebar(UIState& state);
void DrawCenterDashboard(UIState& state, std::vector<Song>& songs, float centerWidth);
void DrawRightPanel(UIState& state, std::vector<Song>& songs, float rightWidth);
void DrawBottomPlayerBar(UIState& state, std::vector<Song>& songs);

#endif // MAIN_LAYOUT_H
