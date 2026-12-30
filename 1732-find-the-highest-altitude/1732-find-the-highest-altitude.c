int largestAltitude(int* gain, int gainSize) {
    int max = 0;
    int curr = 0;
    for(int i = 0; i < gainSize; i++){
        curr += gain[i];
        max = (max < curr) ? curr : max;
    }
    return max;
}