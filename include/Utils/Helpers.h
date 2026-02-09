#ifndef HELPERS_H
#define HELPERS_H

#include <string>
#include <cstdio>

inline std::string FormatTime(float seconds) {
    int mins = (int)seconds / 60;
    int secs = (int)seconds % 60;
    char buffer[16];
    snprintf(buffer, sizeof(buffer), "%d:%02d", mins, secs);
    return std::string(buffer);
}

#endif // HELPERS_H
