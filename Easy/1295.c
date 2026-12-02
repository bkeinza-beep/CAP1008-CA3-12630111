int findNumbers(int* nums, int numsSize) {
    int count = 0;
    for (int i = 0; i < numsSize; ++i) {
        int value = nums[i];
        int digits = 0;
        do {
            ++digits;
            value /= 10;
        } while (value > 0);
        if (digits % 2 == 0) ++count;
    }
    return count;
}
