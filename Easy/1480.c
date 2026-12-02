#include <stdlib.h>
int* runningSum(int* nums, int numsSize, int* returnSize) {
    int* answer = (int*)malloc((size_t)numsSize * sizeof(int));
    if (answer == NULL) { *returnSize = 0; return NULL; }
    int total = 0;
    for (int i = 0; i < numsSize; ++i) {
        total += nums[i];
        answer[i] = total;
    }
    *returnSize = numsSize;
    return answer;
}
