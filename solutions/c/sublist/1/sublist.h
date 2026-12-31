#ifndef SUBLIST_H
#define SUBLIST_H

#include <stdbool.h>
#include <stddef.h>

typedef enum { EQUAL, UNEQUAL, SUBLIST, SUPERLIST } comparison_result_t;

bool arr_equal(const int *arr1, const size_t arr1_len, const int *arr2,
               const size_t arr2_len);

bool arr_contains(const int *arr1, const size_t arr1_len, const int *arr2,
                  const size_t arr2_len);

comparison_result_t check_lists(int *list_to_compare, int *base_list,
                                size_t list_to_compare_element_count,
                                size_t base_list_element_count);

#endif
