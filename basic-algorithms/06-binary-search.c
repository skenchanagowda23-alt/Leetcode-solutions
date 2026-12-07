#include <stdio.h>


int search(int* nums, int numsSize, int target) {
    int left = 0, right = numsSize - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target) return mid;
        if (nums[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    // Test 1: Typical case
    int nums1[] = {-1, 0, 3, 5, 9, 12};
    printf("Test 1: %d (Expected: 4)\n", search(nums1, 6, 9));

    // Test 2: Edge case (single element, target not found)
    int nums2[] = {5};
    printf("Test 2: %d (Expected: -1)\n", search(nums2, 1, -5));

    return 0;
}