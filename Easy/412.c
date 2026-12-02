#include <stdio.h>
#include <stdlib.h>

char** fizzBuzz(int n, int* returnSize) {
    char** answer = (char**)malloc((size_t)n * sizeof(char*));
    if (answer == NULL) { *returnSize = 0; return NULL; }
    for (int i = 1; i <= n; ++i) {
        answer[i - 1] = (char*)malloc(16);
        if (answer[i - 1] == NULL) {
            for (int j = 0; j < i - 1; ++j) free(answer[j]);
            free(answer); *returnSize = 0; return NULL;
        }
        if (i % 15 == 0) snprintf(answer[i - 1], 16, "FizzBuzz");
        else if (i % 3 == 0) snprintf(answer[i - 1], 16, "Fizz");
        else if (i % 5 == 0) snprintf(answer[i - 1], 16, "Buzz");
        else snprintf(answer[i - 1], 16, "%d", i);
    }
    *returnSize = n;
    return answer;
}
