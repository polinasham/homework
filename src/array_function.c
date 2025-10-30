#include "array_function.h"
#include <stdlib.h>

void join_int_arrays(int* src1, size_t size_src1, int* src2, size_t size_src2, int* dest) {
    for (size_t i = 0; i < size_src1; i++) {
        dest[i] = src1[i];
    }
    for (size_t j = 0; j < size_src2; j++) {
        dest[size_src1 + j] = src2[j];
    }
}

int compare_ints(const void* a, const void* b) {
    int arg1 = *(const int*)a;
    int arg2 = *(const int*)b;
    return (arg1 > arg2) - (arg1 < arg2);
}

void join_and_sort_int_arrays(int* src1, size_t size_src1, int* src2, size_t size_src2, int* dest) {
    for (size_t i = 0; i < size_src1; i++) {
        dest[i] = src1[i];
    }
    for (size_t j = 0; j < size_src2; j++) {
        dest[size_src1 + j] = src2[j];
    }
    qsort(dest, size_src1 + size_src2, sizeof(int), compare_ints);
}

void get_min_and_max_from_int_array(int* src, size_t size, int* min, int* max) {
    if (size == 0 || src == NULL || min == NULL || max == NULL) {
        return;
    }

    *min = src[0];
    *max = src[0];

    for (size_t i = 1; i < size; i++) {
        if (src[i] < *min) {
            *min = src[i];
        }
        if (src[i] > *max) {
            *max = src[i];
        }
    }
}
