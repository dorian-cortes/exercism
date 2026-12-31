#include "kindergarten_garden.h"

size_t split(const char *text, const char target, char **output) {
  if (text == NULL)
    return 0;

  size_t text_len = strlen(text);

  if (text_len == 0)
    return 0;

  size_t part_index = 0;
  size_t part_subindex = 0;

  for (size_t i = 0; i < text_len; i++) {
    if (text[i] == target) {
      part_index++;
      part_subindex = 0;
    } else {
      output[part_index][part_subindex] = text[i];
      part_subindex++;
    }
  }

  return part_index;
}

int index_of(const char **arr, const size_t arr_len, const char *match) {
  if (arr == NULL || arr_len == 0)
    return -1;

  for (size_t i = 0; i < arr_len; i++) {
    if (strcmp(arr[i], match) == 0) {
      return i;
    }
  }

  return -1;
}

plant_t char_to_plant(const char c) {
  switch (c) {
  case 'G':
    return GRASS;
  case 'C':
    return CLOVER;
  case 'R':
    return RADISHES;
  case 'V':
    return VIOLETS;
  default:
    return -1;
  }
}

plants_t plants(const char *diagram, const char *student) {
  const size_t students_len = 12;
  const char *students[12] = {"Alice",  "Bob",    "Charlie", "David",
                              "Eve",    "Fred",   "Ginny",   "Harriet",
                              "Ileana", "Joseph", "Kincaid", "Larry"};

  const size_t diagram_len = strlen(diagram) + 1;

  char *rows[2] = {0}; // we know there are supposed to be only 2 rows
  rows[0] = calloc(diagram_len, sizeof(char));
  rows[1] = calloc(diagram_len, sizeof(char));

  const size_t rows_len = split(diagram, '\n', rows);

  if (rows_len == 0) {
    return (plants_t){0}; // default return, nothing can be done
  }

  const int index_of_student = index_of(students, students_len, student);
  int index_at_row =
      index_of_student *
      2; // each student gets 2 spots next to each other by row in order

  plant_t p1 = char_to_plant(rows[0][index_at_row]);
  plant_t p2 = char_to_plant(rows[0][index_at_row + 1]);
  plant_t p3 = char_to_plant(rows[1][index_at_row]);
  plant_t p4 = char_to_plant(rows[1][index_at_row + 1]);

  free(rows[0]);
  free(rows[1]);

  plants_t plants = {.plants = {p1, p2, p3, p4}};

  return plants;
}
