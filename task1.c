#include <stdio.h>
#include <stdlib.h>

// PART c: compare_arrays function
int compare_arrays(const int *ptr1, const int *ptr2, size_t length) {
    if (ptr1 == NULL || ptr2 == NULL) {
        return 0;
    } 
    for (size_t i = 0; i < length; i++) {
        if (*(ptr1 + i) != *(ptr2 + i)) {
            return 0; 
        }
    }
    return 1;
}

// Task 5: Swap function
void swap(void *x, void *y) {
    if (x == NULL || y == NULL) return;

    int *int_x = (int *)x;
    int *int_y = (int *)y;

    int temp = *int_x;
    *int_x = *int_y;
    *int_y = temp;
}

// Task 6: print_array function 
void print_array(int *arr, int width, int height) {
    if (arr == NULL) return;

    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            printf("%d\t", *(arr + (y * width) + x));
        }
        printf("\n");
    }
}

int main(void) {
    // Task 1 - PART a
    int n = 20;
    int *ptr_to_n = &n;
    (*ptr_to_n)++;
    printf("The value of n is: %d\n", *ptr_to_n);

    // Task 1 - PART b
    int array[3] = {10, 30, 2000};
    int *ptr_to_array = array;
    for (int i = 0; i < 3; i++) {
        printf("The value of array at position [%d] is: %d\n", i, *(ptr_to_array + i));
    }

    // Task 2/3 - PART c
    int arrayA[3] = {10, 20, 30};
    int arrayB[3] = {10, 20, 30};
    int arrayC[3] = {10, 20, 99};

    printf("Comparing arrayA and arrayB: %d\n", compare_arrays(arrayA, arrayB, 3));
    printf("Comparing arrayA and arrayC: %d\n", compare_arrays(arrayA, arrayC, 3)); 

    // Task 4 
    printf("\n=== Task 4: Reading foo.txt ===\n");
    FILE *fp = fopen("foo.txt", "r");
    if (fp == NULL) {
        perror("Error opening foo.txt");
    } else {
        int sum = 0;
        int val = 0;
        while (fscanf(fp, "%d", &val) == 1) {
            sum += val;
        }
        fclose(fp);
        printf("Sum of numbers in foo.txt: %d\n", sum);
    }

    // Task 5
    int val1 = 50, val2 = 100;
    printf("Before swap: val1 = %d, val2 = %d\n", val1, val2);
    swap(&val1, &val2);
    printf("After swap:  val1 = %d, val2 = %d\n", val1, val2);
    
    // Task 6
    int grid[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    print_array((int *)grid, 3, 2);

    return 0;
}