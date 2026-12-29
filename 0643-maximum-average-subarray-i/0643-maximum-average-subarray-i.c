double findMaxAverage(int* nums, int numsSize, int k) {
    int curr = 0;

    for(int i = 0; i < k; i++){
        curr += nums[i];
    }

    int max = curr;

    for(int i = k; i < numsSize; i++){
        curr += nums[i] - nums[i-k];
        max = (max < curr) ? curr : max;
    }

    return (double)max/k;
}