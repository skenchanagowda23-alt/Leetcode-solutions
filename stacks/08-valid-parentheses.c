#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>


bool isValid(char* s) {
    int n = strlen(s);
    if (n % 2 != 0) return false;

    char* stack = (char*)malloc(n * sizeof(char));
    int top = -1;

    for (int i = 0; i < n; i++) {
        char c = s[i];
        if (c == '(' || c == '{' || c == '[') {
            stack[++top] = c;
        } else {
            if (top == -1) {
                free(stack);
                return false;
            }
            char open = stack[top--];
            if ((c == ')' && open != '(') ||
                (c == '}' && open != '{') ||
                (c == ']' && open != '[')) {
                free(stack);
                return false;
            }
        }
    }

    bool valid = (top == -1);
    free(stack);
    return valid;
}

int main() {
    // Test 1: Typical case
    printf("Test 1: %d (Expected: 1)\n", isValid("()[]{}"));

    // Test 2: Edge case (single closing bracket)
    printf("Test 2: %d (Expected: 0)\n", isValid("]"));

    return 0;
}