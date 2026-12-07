#include <stdio.h>

void moveZeroes(int* nums, int numsSize) {
    int pos = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            int temp = nums[pos];
            nums[pos] = nums[i];
            nums[i] = temp;
            pos++;
        }
    }
}

void printArray(int* arr, int n) {
    printf("[");
    for (int i = 0; i < n; i++) printf("%d%s", arr[i], i < n - 1 ? ", " : "");
    printf("]\n");
}

int main() {
    // Test 1: Typical case
    int a1[] = {0, 1, 0, 3, 12};
    moveZeroes(a1, 5);
    printf("Test 1: ");
    printArray(a1, 5); // Expected: [1, 3, 12, 0, 0]

    // Test 2: Edge case (single zero)
    int a2[] = {0};
    moveZeroes(a2, 1);
    printf("Test 2: ");
    printArray(a2, 1); // Expected: [0]

    return 0;
}