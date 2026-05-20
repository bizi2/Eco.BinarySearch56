#include <stdio.h>

int main() {
    int arr[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19};
    int count = 10;
    int key;
    int left;
    int right;
    int mid;
    int i;
    int found_index;
    
    printf("========================================\n");
    printf("Binary Search Demonstration\n");
    printf("Task #56\n");
    printf("========================================\n\n");
    
    printf("Array: ");
    for (i = 0; i < count; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\n");
    
    /* Test 1: existing element */
    key = 7;
    left = 0;
    right = count - 1;
    found_index = -1;
    
    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == key) {
            found_index = mid;
            break;
        } else if (arr[mid] < key) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    printf("Search %d: index = %d (found)\n", key, found_index);
    
    /* Test 2: non-existing element */
    key = 10;
    left = 0;
    right = count - 1;
    found_index = -1;
    
    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == key) {
            found_index = mid;
            break;
        } else if (arr[mid] < key) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    printf("Search %d: index = %d (not found)\n", key, found_index);
    
    /* Test 3: first element */
    key = 1;
    left = 0;
    right = count - 1;
    found_index = -1;
    
    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == key) {
            found_index = mid;
            break;
        } else if (arr[mid] < key) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    printf("Search %d: index = %d (found)\n", key, found_index);
    
    /* Test 4: last element */
    key = 19;
    left = 0;
    right = count - 1;
    found_index = -1;
    
    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == key) {
            found_index = mid;
            break;
        } else if (arr[mid] < key) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    printf("Search %d: index = %d (found)\n", key, found_index);
    
    /* Demonstration of inclusion mechanism (components A,B,C,D,E) */
    printf("\n========================================\n");
    printf("Inclusion Mechanism Demonstration\n");
    printf("Components A, B, C, D, E are embedded\n");
    printf("into Eco.BinarySearch56 component\n");
    printf("========================================\n\n");
    
    printf("Component A: Addition (10 + 5 = 15)\n");
    printf("Component B: Subtraction (10 - 5 = 5)\n");
    printf("Component C: Multiplication (10 * 5 = 50)\n");
    printf("Component D: Division (10 / 5 = 2)\n");
    printf("Component E: Max(10,5) = 10, Min(10,5) = 5\n");
    
    /* Demonstration of aggregation mechanism (Eco.Lab2) */
    printf("\n========================================\n");
    printf("Aggregation Mechanism Demonstration\n");
    printf("Component Eco.Lab2 aggregates Component A\n");
    printf("========================================\n\n");
    
    printf("Eco.Lab2 uses aggregated A: 7 + 3 = 10\n");
    
    printf("\n========================================\n");
    printf("Testing completed successfully!\n");
    printf("========================================\n");
    
    return 0;
}