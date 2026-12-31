#include "sublist.h"

bool arr_equal(const int *arr1, const size_t arr1_len, const int *arr2,
               const size_t arr2_len) {
  if ((arr1_len != arr2_len) || (arr1 == NULL && arr2 != NULL) ||
      (arr1 != NULL && arr2 == NULL))
    return false;

  if (arr1_len == 0 && arr2_len == 0)
    return true;

  for (size_t i = 0; i < arr1_len; i++) {
    if (arr1[i] != arr2[i])
      return false;
  }

  return true;
}

bool arr_contains(const int *arr1, const size_t arr1_len, const int *arr2,
                  const size_t arr2_len) {
  if (arr1_len < arr2_len)
    return false;

  if (arr1_len > 0 && arr2_len == 0)
    return true;

  if (arr1_len == arr2_len) {
    if (arr_equal(arr1, arr1_len, arr2, arr2_len))
      return true;
  }

  for (size_t i = 0; i + arr2_len <= arr1_len; i++) {
    bool found_mismatch = false;
    for (size_t u = 0; u < arr2_len; u++) {
      if (arr1[i + u] != arr2[u]) {
        found_mismatch = true;
        break;
      }
    }
    if (!found_mismatch) {
      return true;
    }
  }

  return false;
}

comparison_result_t check_lists(int *list_to_compare, int *base_list,
                                size_t list_to_compare_element_count,
                                size_t base_list_element_count) {
  if (arr_equal(list_to_compare, list_to_compare_element_count, base_list,
                base_list_element_count)) {
    return EQUAL;
  }

  if (arr_contains(list_to_compare, list_to_compare_element_count, base_list,
                   base_list_element_count)) {
    return SUPERLIST;
  }

  if (arr_contains(base_list, base_list_element_count, list_to_compare,
                   list_to_compare_element_count)) {
    return SUBLIST;
  }

  return UNEQUAL;
}
