#include <stdio.h>
#include <stdlib.h>
#include "searching.h"

void test_linear_search(int32_t arr[], uint32_t n, int32_t key){
    printf("\nLINEAR_SEARCH: ");
    printf("\nElement at index = %d", linear_search(arr, n, key));
}

void test_binary_search(int32_t arr[], uint32_t n, int32_t key){
    printf("\nBINARY_SEARCH: ");
    printf("\nElement at index = %d", binary_search(arr, n, key));
}

int main()
{
    int32_t arr[8] = {99, 88, 13, 46, 67, 51, 20, 9};
    uint32_t n = 8;
    int32_t key = 67;
    int32_t sorted_arr[8] = {9, 13, 20, 46, 51, 67, 88, 99};
//    test_linear_search(arr, n, key);
    test_binary_search(sorted_arr, n, key);
    return 0;
}
