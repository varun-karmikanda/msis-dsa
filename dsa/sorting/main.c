#include <stdio.h>
#include <stdlib.h>
#include "sorting.h"

void test_selection_sort(int32_t arr[], uint32_t n){
    printf("\nSELCTION_SORT: ");
    selection_sort(arr, n);
    for(int32_t i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
}

void test_bubble_sort(int32_t arr[], uint32_t n){
    printf("\nBUBBLE_SORT: ");
    bubble_sort(arr, n);
    for(int32_t i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
}

void test_bubble_sort_optimized(int32_t arr[], uint32_t n){
    printf("\nBUBBLE_SORT: ");
    bubble_sort_optimized(arr, n);
    for(int32_t i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
}

void test_insertion_sort(int32_t arr[], uint32_t n){
    printf("\nINSERTION_SORT: ");
    insertion_sort(arr, n);
    for(int32_t i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
}

void test_merge_sort(int32_t arr[], uint32_t n){
    printf("\nMERGE_SORT: ");
    merge_sort(arr, n);
    for(int32_t i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
}

void test_quick_sort(int32_t arr[], uint32_t n){
    printf("\nQUICK_SORT: ");
    quick_sort(arr, n);
    for(int32_t i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
}

int main()
{
//    int32_t arr[6] = {13, 46, 24, 51, 20, 9};
//    uint32_t n = 6;
    int32_t arr[8] = {99, 88, 13, 46, 24, 51, 20, 9};
    uint32_t n = 8;
//    test_selection_sort(arr, n);
//    test_bubble_sort(arr, n);
//    test_bubble_sort_optimized(arr, n);
//    test_insertion_sort(arr, n);
//    test_merge_sort(arr, n);
    test_quick_sort(arr, n);
    return 0;
}
