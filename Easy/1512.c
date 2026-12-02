int numIdenticalPairs(int* nums, int numsSize) {
    int freq[101] = {0};
    int pairs = 0;
    for (int i = 0; i < numsSize; ++i) {
        pairs += freq[nums[i]];
        ++freq[nums[i]];
    }
    return pairs;
}
