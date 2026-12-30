#ifndef YACHT_H
#define YACHT_H

#include <stddef.h>
#include <stdbool.h>

#define FACES_LEN 5

typedef enum {
   ONES,
   TWOS,
   THREES,
   FOURS,
   FIVES,
   SIXES,
   FULL_HOUSE,
   FOUR_OF_A_KIND,
   LITTLE_STRAIGHT,
   BIG_STRAIGHT,
   CHOICE,
   YACHT
} category_t;

typedef struct {
   int faces[FACES_LEN];
} dice_t;


bool contains(int *array, size_t len, int match);
size_t get_distinct(int *input, size_t len, int *output);
int count_matches(int *array, size_t len, int match);
int score(dice_t dice, category_t category);

#endif
