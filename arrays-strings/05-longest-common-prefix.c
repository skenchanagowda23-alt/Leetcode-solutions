#include <stdio.h>
#include <stdlib.h>
#include <string.h>


char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) {
        char* empty = (char*)malloc(1);
        empty[0] = '\0';
        return empty;
    }

    int prefixLen = strlen(strs[0]);
    for (int i = 1; i < strsSize; i++) {
        int j = 0;
        while (j < prefixLen && strs[i][j] != '\0' && strs[0][j] == strs[i][j]) {
            j++;
        }
        prefixLen = j;
        if (prefixLen == 0) break;
    }

    char* res = (char*)malloc((prefixLen + 1) * sizeof(char));
    strncpy(res, strs[0], prefixLen);
    res[prefixLen] = '\0';
    return res;
}

int main() {
    // Test 1: Typical case
    char* s1[] = {"flower", "flow", "flight"};
    char* res1 = longestCommonPrefix(s1, 3);
    printf("Test 1: \"%s\" (Expected: \"fl\")\n", res1);
    free(res1);

    // Test 2: Edge case (no common prefix)
    char* s2[] = {"dog", "racecar", "car"};
    char* res2 = longestCommonPrefix(s2, 3);
    printf("Test 2: \"%s\" (Expected: \"\")\n", res2);
    free(res2);

    return 0;
}