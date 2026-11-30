#include "sorting.h"

static void _swap_(int32_t *a, int32_t *b){
    int32_t temp = *a;
    *a = *b;
    *b = temp;
}

void selection_sort(int32_t arr[], uint32_t n){
    for(int32_t i = 0; i < n - 1; i++){
        int32_t min = i;
        for(int32_t j = i + 1; j < n; j++){
            if(arr[j] < arr[min])
                min = j;
        }
        if(min != i) _swap_(&arr[i], &arr[min]);
    }
}

void bubble_sort(int32_t arr[], uint32_t n){
    for(int32_t i = n - 1; i >= 1; i--){
        for(int32_t j = 0; j < i; j++){
            if(arr[j] > arr[j+1])
                _swap_(&arr[j], &arr[j+1]);
        }
    }
}

void bubble_sort_optimized(int32_t arr[], uint32_t n){
    for(int32_t i = n - 1; i >= 1; i--){
        int32_t swapped = 0;
        for(int32_t j = 0; j < i; j++){
            if(arr[j] > arr[j+1]){
                _swap_(&arr[j], &arr[j+1]);
                swapped = 1;
            }
        }
        if(!swapped) break;
    }
}

void insertion_sort(int32_t arr[], uint32_t n){
    for(int32_t i = 1; i < n; i++){
        int32_t key = arr[i];
        int32_t j = i - 1;
        while(j >=0 && arr[j] > key){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}

static void _merge_(int32_t arr[], int32_t low, int32_t mid, int32_t high){
    int32_t temp[high - low + 1];
    int32_t left = low;
    int32_t right = mid + 1;
    int i = 0;


    while(left <= mid && right <= high){
        if(arr[left] <= arr[right]){
            temp[i++] = arr[left++];
        } else {
            temp[i++] = arr[right++];
        }
    }

    while(left <= mid)
        temp[i++] = arr[left++];

    while(right <= high)
        temp[i++] = arr[right++];

    for(int32_t k = low; k <= high; k++){
        arr[k] = temp[k - low];
    }
}

static void _merge_sort_(int32_t arr[], int32_t low, int32_t high){
    if(low >= high) return;

    int32_t mid = (low + high) / 2;
    _merge_sort_(arr, low, mid);
    _merge_sort_(arr, mid + 1, high);
    _merge_(arr, low, mid, high);
}

void merge_sort(int32_t arr[], uint32_t n){
    if(n <= 0) return;
    _merge_sort_(arr, 0, n - 1);
}

static int32_t _partition_(int32_t arr[], int32_t low, int32_t high){
    int32_t pivot = arr[low];
    int32_t i = low + 1;
    int32_t j = high;

    while(1){
        while(i <= high && arr[i] <= pivot)
            i++;

        while(j >= low && arr[j] > pivot)
            j--;

        if(i >= j) break;

        _swap_(&arr[i], &arr[j]);
    }
    _swap_(&arr[low], &arr[j]);

    return j;
}

static void _quick_sort_(int32_t arr[], int32_t low, int32_t high){
    if(low >= high) return;
    int32_t p = _partition_(arr, low, high);
    _quick_sort_(arr, low, p - 1);
    _quick_sort_(arr, p + 1, high);
}

void quick_sort(int32_t arr[], uint32_t n){
    if(n <= 0) return;
    _quick_sort_(arr, 0, n - 1);
}
