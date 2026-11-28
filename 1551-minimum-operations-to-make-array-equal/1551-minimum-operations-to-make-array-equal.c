int minOperations(int n) {
    if( n % 2 != 0){
        int N = (n - 1) / 2;
        return N * (N + 1);
    }
    int N = n / 2;
    return N * N;
}