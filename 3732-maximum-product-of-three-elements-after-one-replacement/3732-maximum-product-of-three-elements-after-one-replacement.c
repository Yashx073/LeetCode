long long maxProduct(int* nums, int numsSize) {
    long long m1 = INT_MIN;
    long long m2 = INT_MIN;

    for(int i = 0; i < numsSize; i++){
        long long ax = llabs((long long)nums[i]);
        if(abs(ax) > m1){
            m2 = m1;
            m1 = ax;
        }
        else if(abs(ax) > m2){
            m2 = ax;
        }
    }
    long long product = m1 * m2;
    if(product < 0) return product * (-100000LL);
    return product * 100000LL;
}