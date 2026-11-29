#include "clock.h"

clock_t clock_create(int hour, int minute)
{
    struct tm time = { 0 };
    time.tm_min = minute;
    time.tm_hour = hour;
    mktime(&time);
    clock_t clock = { 0 };    
    strftime(clock.text, sizeof(TIME_FORMAT_SIZE), TIME_FORMAT, &time);
    return clock;
}

clock_t clock_add(clock_t clock, int minute_add)
{
    struct tm time = { 0 };
    strptime(clock.text, TIME_FORMAT, &time);
    time.tm_min += minute_add;
    mktime(&time);
    strftime(clock.text, sizeof(TIME_FORMAT_SIZE), TIME_FORMAT, &time);
    return clock;
}

clock_t clock_subtract(clock_t clock, int minute_subtract)
{
    struct tm time = { 0 };
    strptime(clock.text, TIME_FORMAT, &time);
    time.tm_min -= minute_subtract;
    mktime(&time);
    strftime(clock.text, sizeof(TIME_FORMAT_SIZE), TIME_FORMAT, &time);
    return clock;
}

bool clock_is_equal(clock_t a, clock_t b)
{
    return strcmp(a.text, b.text) == 0;
}
