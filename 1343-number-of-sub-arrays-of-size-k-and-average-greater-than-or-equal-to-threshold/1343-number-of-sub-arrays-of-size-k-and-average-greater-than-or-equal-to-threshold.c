int numOfSubarrays(int* arr, int arrSize, int k, int threshold) {
    int count = 0;
    int sum = 0;
    for(int i = 0; i < k; i++){
        sum += arr[i];
    }
    if((sum / k) >= threshold){
        count++;
    }
    int left = 0;
    int high = k;
    while(high != arrSize){
        sum -= arr[left];
        sum+= arr[high];
        left++;
        high++;
        if((sum / k) >= threshold){
            count++;
        }
    }
    return count;
}