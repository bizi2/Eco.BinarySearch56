/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   UnitTest для компонента Eco.BinarySearch56
 * </сводка>
 *
 * <описание>
 *   Тестирование двоичного поиска
 *   Задание №56
 * </описание>
 *
 */

#include <stdio.h>
#include <stdint.h>
#include <windows.h>
/* Двоичный поиск для int */
static intptr_t binary_search_int(const int* key, const int* base, uint32_t count) {
    intptr_t left = 0;
    intptr_t right = (intptr_t)count - 1;
    intptr_t mid;
    int cmp;
    
    while (left <= right) {
        mid = left + (right - left) / 2;
        if (base[mid] == *key) {
            return mid;
        } else if (base[mid] < *key) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

/* Двоичный поиск для double */
static intptr_t binary_search_double(const double* key, const double* base, uint32_t count) {
    intptr_t left = 0;
    intptr_t right = (intptr_t)count - 1;
    intptr_t mid;
    
    while (left <= right) {
        mid = left + (right - left) / 2;
        if (base[mid] == *key) {
            return mid;
        } else if (base[mid] < *key) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

int main() {
    int int_arr[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19};
    unsigned int int_count;
    int test_keys_int[] = {7, 10, 1, 19};
    unsigned int i;
    intptr_t idx;
    double double_arr[] = {1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7, 8.8, 9.9};
    unsigned int double_count;
    double test_keys_double[] = {4.4, 5.0, 1.1, 9.9};
    unsigned int j;
    
    int_count = sizeof(int_arr) / sizeof(int_arr[0]);
    double_count = sizeof(double_arr) / sizeof(double_arr[0]);
    
    printf("========================================\n");
    printf("UnitTest for Binary Search (bsearch)\n");
    printf("Task #56\n");
    printf("========================================\n\n");
    
    printf("Int array: ");
    for (i = 0; i < int_count; i++) {
        printf("%d ", int_arr[i]);
    }
    printf("\n\n");
    
    for (i = 0; i < 4; i++) {
        idx = binary_search_int(&test_keys_int[i], int_arr, int_count);
        printf("Search %d: index = %d %s\n", 
               test_keys_int[i], (int)idx, 
               (idx != -1) ? "(found)" : "(not found)");
    }
    
    printf("\nDouble array: ");
    for (j = 0; j < double_count; j++) {
        printf("%.1f ", double_arr[j]);
    }
    printf("\n\n");
    
    for (j = 0; j < 4; j++) {
        idx = binary_search_double(&test_keys_double[j], double_arr, double_count);
        printf("Search %.1f: index = %d %s\n", 
               test_keys_double[j], (int)idx, 
               (idx != -1) ? "(found)" : "(not found)");
    }
    
    printf("\n========================================\n");
    printf("Testing completed!\n");
    printf("========================================\n");
    
    return 0;
}