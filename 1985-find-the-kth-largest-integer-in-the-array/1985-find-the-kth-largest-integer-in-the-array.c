int compare(const void* a, const void* b){
    const char* strA = *(char **)a;
    const char* strB = *(char **)b;

    size_t sa = strlen(strA);
    size_t sb = strlen(strB);

    if(sa != sb){
        return(sa < sb) ? -1 : 1;
    }
    return strcmp(strA, strB);
}

char* kthLargestNumber(char** nums, int numsSize, int k) {
    qsort(nums, numsSize, sizeof(char *), compare);
    return nums[numsSize-k];
}