long long shadowPairs(int* nums, int numsSize) {

    if (numsSize < 2) return 0;
    
    int* stack = (int *)malloc(numsSize * sizeof(int));
    int top = 0;
    long long ans = 0;

    for(int i = 0; i < numsSize; i++){
        int left = 0; 
        int right = top;
        int val = nums[i];

        while(left < right){
            int mid = left + (right - left) / 2;
            if(stack[mid] < val){
                left = mid + 1;
            }
            else{
                right = mid;
            }
        }
        ans += left;

        while(top > 0 && stack[top - 1] > val){
            top--;
        }
        stack[top++] = val;
    }

    free(stack);
    return ans;

}