#ifndef SORTING_H_INCLUDED
#define SORTING_H_INCLUDED

#include <stdint.h>

void selection_sort(int32_t arr[], uint32_t n);

void bubble_sort(int32_t arr[], uint32_t n);
void bubble_sort_optimized(int32_t arr[], uint32_t n);

void insertion_sort(int32_t arr[], uint32_t n);

void merge_sort(int32_t arr[], uint32_t n);

void quick_sort(int32_t arr[], uint32_t n);

#endif // SORTING_H_INCLUDED
