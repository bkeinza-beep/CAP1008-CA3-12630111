#include <stdlib.h>

int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int* answer = (int*)malloc((size_t)numsSize * sizeof(int));
    if (answer == NULL) {
        *returnSize = 0;
        return NULL;
    }
    for (int i = 0; i < numsSize; ++i) {
        int count = 0;
        for (int j = 0; j < numsSize; ++j) {
            if (nums[j] < nums[i]) ++count;
        }
        answer[i] = count;
    }
    *returnSize = numsSize;
    return answer;
}
