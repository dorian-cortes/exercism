#include "yacht.h"

bool contains(int *array, size_t len, int match) {
  for (size_t i = 0; i < len; i++) {
    if (array[i] == match) {
      return true;
    }
  }

  return false;
}

size_t get_distinct(int *input, size_t len, int *output) {
  size_t output_len = 0;

  for (size_t i = 0; i < len; i++) {
    if (!contains(output, len, input[i])) {
      output[output_len] = input[i];
      output_len++;
    }
  }

  return output_len;
}

int count_matches(int *array, size_t len, int match) {
  int counter = 0;

  for (size_t i = 0; i < len; i++) {
    if (array[i] == match) {
      counter++;
    }
  }

  return counter;
}

int score(dice_t dice, category_t category) {
  switch (category) {
  case ONES:
  case TWOS:
  case THREES:
  case FOURS:
  case FIVES:
  case SIXES: {
    int value = category + 1;
    int multiplier = count_matches(dice.faces, FACES_LEN, value);
    return multiplier * value;
  }

  case FULL_HOUSE: {
    int distinct[FACES_LEN] = {0};
    size_t distinct_len = get_distinct(dice.faces, FACES_LEN, distinct);

    if (distinct_len == 2) {
      int first = distinct[0];
      int second = distinct[1];

      int first_multiplier = count_matches(dice.faces, FACES_LEN, first);
      int second_multiplier = count_matches(dice.faces, FACES_LEN, second);

      if (first_multiplier == 4 || second_multiplier == 4)
        break;

      int first_value = first_multiplier * first;
      int second_value = second_multiplier * second;

      return first_value + second_value;
    }

    break;
  }

  case FOUR_OF_A_KIND: {
    int distinct[FACES_LEN] = {0};
    size_t distinct_len = get_distinct(dice.faces, FACES_LEN, distinct);

    if(distinct_len == 1){
        int first = distinct[0];
        return 4 * first;
    }

    if (distinct_len == 2) {
      int first = distinct[0];
      int second = distinct[1];

      int first_count = count_matches(dice.faces, FACES_LEN, first);
      int second_count = count_matches(dice.faces, FACES_LEN, second);

      if (first_count == 4) {
        return 4 * first;
      } else if (second_count == 4) {
        return 4 * second;
      }
    }
    break;
  }

  case LITTLE_STRAIGHT:
  case BIG_STRAIGHT: {
    int distinct[FACES_LEN] = {0};
    size_t distinct_len = get_distinct(dice.faces, FACES_LEN, distinct);

    if (distinct_len == FACES_LEN) {

      bool is_little = contains(dice.faces, FACES_LEN, 1);

      if (is_little && category != LITTLE_STRAIGHT)
        break;
      if (!is_little && category != BIG_STRAIGHT)
        break;

      size_t start = is_little ? 1 : 2;
      size_t limit = start + 5;

      for (size_t i = start; i < limit; i++) {
        if (!contains(dice.faces, FACES_LEN, i)) {
          return 0;
        }
      }

      return 30;
    }
    break;
  }

  case CHOICE: {
    int count = 0;
    for (size_t i = 0; i < FACES_LEN; i++) {
      count += dice.faces[i];
    }
    return count;
  }

  case YACHT: {
    int distinct[FACES_LEN] = {0};
    size_t distinct_len = get_distinct(dice.faces, FACES_LEN, distinct);

    if (distinct_len == 1) {
      return 50;
    }

    break;
  }
  }

  return 0;
}
