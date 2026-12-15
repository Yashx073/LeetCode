int findNthDigit(int n) {
    long long len = 1;
    long long count = 9;
    long long start = 1;

    while(n > len * count){
        n -= len * count;
        len++;
        count *= 10;
        start *= 10;
    }

    long long target = start + (n - 1) / len;

    long long digit = len - 1 - ((n - 1) % len);

    for(int i = 0; i < digit; i++){
        target /= 10;
    }

    return target % 10;
}