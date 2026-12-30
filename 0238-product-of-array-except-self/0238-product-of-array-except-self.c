/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* left = (int *)malloc(numsSize * sizeof(int));
    int* right = (int *)malloc(numsSize * sizeof(int));
    int* res = (int *)malloc(numsSize * sizeof(int));

    int product = 1;
    for(int i = 0; i < numsSize; i++){
        product *= nums[i];
        left[i] = product;
    }

    product = 1;
    for(int i = numsSize - 1; i >= 0; i--){
        product *= nums[i];
        right[i] = product;
    }

    for(int i = 0; i < numsSize; i++){
        int k = 1;

        if(i > 0){
            k *= left[i-1];
        }

        if(i < numsSize - 1){
            k *= right[i+1];
        }

        res[i] = k;
    }
    free(left);
    free(right);
    *returnSize = numsSize;
    return res;
}