#include <stdio.h>

int maxProfit(int* prices, int pricesSize) {
    if (pricesSize <= 1) return 0;

    int minPrice = prices[0];
    int maxProf = 0;
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        } else if (prices[i] - minPrice > maxProf) {
            maxProf = prices[i] - minPrice;
        }
    }
    return maxProf;
}

int main() {
    // Test 1: Typical case
    int p1[] = {7, 1, 5, 3, 6, 4};
    printf("Test 1: %d (Expected: 5)\n", maxProfit(p1, 6));

    // Test 2: Edge case (strictly decreasing prices -> 0 profit)
    int p2[] = {7, 6, 4, 3, 1};
    printf("Test 2: %d (Expected: 0)\n", maxProfit(p2, 5));

    return 0;
}