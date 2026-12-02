#include <stdlib.h>

static int cmp3(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    qsort(nums, numsSize, sizeof(int), cmp3);
    int cap = 16, count = 0;
    int** ans = (int**)malloc(cap * sizeof(int*));
    int* cols = (int*)malloc(cap * sizeof(int));
    for (int i = 0; i < numsSize - 2; ++i) {
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        int l = i + 1, r = numsSize - 1;
        while (l < r) {
            long sum = (long)nums[i] + nums[l] + nums[r];
            if (sum < 0) ++l;
            else if (sum > 0) --r;
            else {
                if (count == cap) {
                    cap *= 2;
                    ans = (int**)realloc(ans, cap * sizeof(int*));
                    cols = (int*)realloc(cols, cap * sizeof(int));
                }
                ans[count] = (int*)malloc(3 * sizeof(int));
                ans[count][0] = nums[i];
                ans[count][1] = nums[l];
                ans[count][2] = nums[r];
                cols[count++] = 3;
                int lv = nums[l], rv = nums[r];
                while (l < r && nums[l] == lv) ++l;
                while (l < r && nums[r] == rv) --r;
            }
        }
    }
    *returnSize = count;
    *returnColumnSizes = cols;
    return ans;
}
