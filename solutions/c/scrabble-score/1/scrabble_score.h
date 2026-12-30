#ifndef SCRABBLE_SCORE_H
#define SCRABBLE_SCORE_H

#include <stdbool.h>
#include <stddef.h>
#include <string.h>

typedef struct score_group {
    unsigned int value;
    char *letters;
} score_group_t;

bool compare_case_insensitive(const char a, const char b);
bool contains_case_insensitive(const char *text, const char target);
unsigned int score(const char *word);

#endif
