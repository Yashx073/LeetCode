void sep(int n, int* arr){
    while(n != 0){
        int temp = n;
        temp = temp % 10;
        arr[temp]++;
        n /= 10;
    }
}

int countDigitOccurrences(int* nums, int numsSize, int digit) {
    int freq[10] = {0};
    for(int i = 0; i < numsSize; i++){
        sep(nums[i], freq);
    }
    return freq[digit];
}