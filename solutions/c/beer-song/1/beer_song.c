#include "beer_song.h"

void recite(uint8_t start_bottles, uint8_t take_down, char **song)
{
    int bottles = start_bottles;
    int i = 0;

    for (int verse = 0; verse < take_down && bottles >= 0; verse++, bottles--)
    {        
        if (verse > 0)
        {
            snprintf(song[i++], MAX_LINE_LENGTH, "%s", "");
        }

        if (bottles == 0)
        {
            snprintf(song[i++], MAX_LINE_LENGTH, "No more bottles of beer on the wall, no more bottles of beer.");
            snprintf(song[i++], MAX_LINE_LENGTH, "Go to the store and buy some more, 99 bottles of beer on the wall.");
            continue;
        }

        snprintf(song[i++], MAX_LINE_LENGTH, "%d bottle%s of beer on the wall, %d bottle%s of beer.", bottles, bottles == 1 ? "" : "s", bottles, bottles == 1 ? "" : "s");

        if (bottles == 1)
        {
            snprintf(song[i++], MAX_LINE_LENGTH, "Take it down and pass it around, no more bottles of beer on the wall.");
        }
        else
        {
            snprintf(song[i++], MAX_LINE_LENGTH, "Take one down and pass it around, %d bottle%s of beer on the wall.", bottles - 1, bottles - 1 == 1 ? "" : "s");
        }
    }
}