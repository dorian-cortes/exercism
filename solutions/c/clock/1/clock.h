#ifndef CLOCK_H
#define CLOCK_H

#define clock_t std_clock_t
#define _XOPEN_SOURCE
#include <time.h>
#undef clock_t

#include <stdbool.h>
#include <string.h>

#define TIME_FORMAT "%H:%M"
#define TIME_FORMAT_SIZE (sizeof(TIME_FORMAT))

typedef struct MyClock {
    char text[TIME_FORMAT_SIZE];    
} clock_t;

clock_t clock_create(int hour, int minute);
clock_t clock_add(clock_t clock, int minute_add);
clock_t clock_subtract(clock_t clock, int minute_subtract);
bool clock_is_equal(clock_t a, clock_t b);

#endif
