#ifndef MUSIC_SERVICE_H
#define MUSIC_SERVICE_H

#include <vector>
#include "Models/Song.h"

class MusicService {
public:
    static std::vector<Song> GetMockSongs();
};

#endif // MUSIC_SERVICE_H
