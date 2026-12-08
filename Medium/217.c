#include <stdlib.h>
#include <stdbool.h>

static int compareInts(const void* first, const void* second) {
    int a = *(const int*)first;
    int b = *(const int*)second;
    return (a > b) - (a < b);
}

bool containsDuplicate(int* nums, int numsSize) {
    qsort(nums, (size_t)numsSize, sizeof(int), compareInts);
    for (int i = 1; i < numsSize; ++i) {
        if (nums[i] == nums[i - 1]) return true;
    }
    return false;
}
