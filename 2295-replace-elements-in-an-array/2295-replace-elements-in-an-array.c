#include <stdlib.h>

int* arrayChange(int* nums, int numsSize, int** operations, int operationsSize, int* operationsColSize, int* returnSize) {

    int* pos = (int*)malloc(1000001 * sizeof(int));
    
    for (int i = 0; i < numsSize; i++) {
        pos[nums[i]] = i;
    }

    for (int i = 0; i < operationsSize; i++) {
        int oldVal = operations[i][0];
        int newVal = operations[i][1];
        
        int idx = pos[oldVal]; 
        nums[idx] = newVal;   
        pos[newVal] = idx; 
    }

    free(pos);
    *returnSize = numsSize;
    return nums;
}