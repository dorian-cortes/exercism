#ifndef KINDERGARTEN_GARDEN_H
#define KINDERGARTEN_GARDEN_H

#include <stddef.h>
#include <string.h>
#include <stdlib.h>

typedef enum { CLOVER = 0, GRASS = 1, RADISHES = 2, VIOLETS = 3 } plant_t;

typedef struct {
   plant_t plants[4];
} plants_t;

size_t split(const char* text, const char target, char** output);

int index_of(const char **arr, const size_t arr_len, const char *match);

plant_t char_to_plant(const char c);

plants_t plants(const char *diagram, const char *student);

#endif
