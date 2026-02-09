#ifndef SONG_H
#define SONG_H

#include <string>

struct Song {
    std::string title;
    std::string artist;
    std::string album;
    std::string duration;
    std::string genre;
    std::string releaseDate;
};

#endif // SONG_H
