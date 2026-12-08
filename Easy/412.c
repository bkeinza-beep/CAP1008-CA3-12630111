#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** fizzBuzz(int n, int* returnSize) {
    char** answer = (char**)malloc((size_t)n * sizeof(char*));
    if (answer == NULL) {
        *returnSize = 0;
        return NULL;
    }
    for (int i = 0; i < n; ++i) {
        answer[i] = (char*)malloc(9 * sizeof(char));
        if (answer[i] == NULL) {
            for (int j = 0; j < i; ++j) free(answer[j]);
            free(answer);
            *returnSize = 0;
            return NULL;
        }
        int value = i + 1;
        if (value % 15 == 0) strcpy(answer[i], "FizzBuzz");
        else if (value % 3 == 0) strcpy(answer[i], "Fizz");
        else if (value % 5 == 0) strcpy(answer[i], "Buzz");
        else snprintf(answer[i], 9, "%d", value);
    }
    *returnSize = n;
    return answer;
}
