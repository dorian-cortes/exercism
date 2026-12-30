#include "scrabble_score.h"
#include <string.h>

bool contains_case_insensitive(const char *text, char target) {
  if (text == NULL)
    return false;

  size_t text_len = strlen(text);

  if (text_len == 0)
    return false;

  for (size_t i = 0; i < text_len; i++) {
    if (compare_case_insensitive(text[i], target))
      return true;
  }

  return false;
}

bool compare_case_insensitive(char a, char b) {
  if (a == b)
    return true;

  int a_code = (int)a;

  if (65 <= a_code && a_code <= 90) {
    char lower = (char)(a_code + 32);

    if (lower == b)
      return true;
  } else if (97 <= a_code && a_code <= 122) {
    char upper = (char)(a_code - 32);

    if (upper == b)
      return true;
  }

  return false;
}

unsigned int score(const char *word) {
  if (word == NULL)
    return 0;

  size_t word_len = strlen(word);

  if (word_len == 0)
    return 0;

  score_group_t groups[] = {
      (score_group_t){1, "AEIOULNRST"}, (score_group_t){2, "DG"},
      (score_group_t){3, "BCMP"},       (score_group_t){4, "FHVWY"},
      (score_group_t){5, "K"},          (score_group_t){8, "JX"},
      (score_group_t){10, "QZ"},
  };

  size_t groups_len = sizeof(groups) / sizeof(score_group_t);

  unsigned int score = 0;

  for (size_t i = 0; i < word_len; i++) {
    for (size_t u = 0; u < groups_len; u++) {
      if (contains_case_insensitive(groups[u].letters, word[i])) {
        score += groups[u].value;
        break;
      }
    }
  }

  return score;
}
