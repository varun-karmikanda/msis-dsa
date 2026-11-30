#include "searching.h"

int32_t linear_search(int32_t arr[], uint32_t n, int32_t key){
    for(int32_t i = 0; i < n; i++){
        if(arr[i] == key)
            return i;
    }
    return -1;
}

int32_t binary_search(int32_t arr[], uint32_t n, int32_t key){
    int32_t low = 0;
    int32_t high = n - 1;

    while(low <= high){
        int32_t mid = (low + high) / 2;

        if(key == arr[mid])
            return mid;
        else if(key < arr[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }
    return -1;
}
