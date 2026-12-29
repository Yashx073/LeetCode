char part(int n, int k){
    if(n == 1){
        return '0';
    }

    int len  = (1 << n) - 1;
    int mid = (len + 1) / 2;

    if(k == mid){
        return '1';
    }
    if(k < mid){
        return part((n-1), k);
    }

    int new = len - k + 1;
    char f = part(n-1, new);
    return (f == '0') ? '1' : '0';
}

char findKthBit(int n, int k) {
    return part(n, k);
}