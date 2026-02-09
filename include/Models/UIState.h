#ifndef UI_STATE_H
#define UI_STATE_H

struct UIState {
    bool isFavorite = false;
    bool isShuffle = false;
    bool isLoop = false;
    bool isMuted = false;
    bool isPlaying = false;
    float volume = 0.7f;
    float previousVolume = 0.7f;
    float currentTime = 85.0f;  // 1:25
    float totalTime = 210.0f;   // 3:30
    int activeTab = 0; // 0=Info, 1=Queue, 2=History
    int selectedSong = 0;
};

#endif // UI_STATE_H
