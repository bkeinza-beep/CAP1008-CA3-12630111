#include <stdlib.h>

static int compareInts(const void* first, const void* second) {
    int a = *(const int*)first;
    int b = *(const int*)second;
    return (a > b) - (a < b);
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    *returnSize = 0;
    *returnColumnSizes = NULL;
    if (numsSize < 3) return NULL;

    qsort(nums, (size_t)numsSize, sizeof(int), compareInts);
    int** answer = (int**)malloc((size_t)numsSize * sizeof(int*));
    int* columnSizes = (int*)malloc((size_t)numsSize * sizeof(int));
    if (answer == NULL || columnSizes == NULL) {
        free(answer);
        free(columnSizes);
        return NULL;
    }

    for (int i = 0; i < numsSize - 2 && nums[i] <= 0; ++i) {
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        int left = i + 1;
        int right = numsSize - 1;
        while (left < right) {
            long sum = (long)nums[i] + nums[left] + nums[right];
            if (sum == 0) {
                answer[*returnSize] = (int*)malloc(3 * sizeof(int));
                answer[*returnSize][0] = nums[i];
                answer[*returnSize][1] = nums[left];
                answer[*returnSize][2] = nums[right];
                columnSizes[*returnSize] = 3;
                ++(*returnSize);
                int leftValue = nums[left];
                int rightValue = nums[right];
                while (left < right && nums[left] == leftValue) ++left;
                while (left < right && nums[right] == rightValue) --right;
            } else if (sum < 0) {
                ++left;
            } else {
                --right;
            }
        }
    }
    *returnColumnSizes = columnSizes;
    return answer;
}
