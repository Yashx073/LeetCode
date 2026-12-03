int compare(const void* a, const void* b) {
    long long valA = *(const long long*)a;
    long long valB = *(const long long*)b;
    if (valA < valB) return -1;
    if (valA > valB) return 1;
    return 0;
}

bool isprime(long long n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;

    for (long long i = 3; i * i <= n; i += 2) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

long long sumOfLargestPrimes(char* s) {
    int n = strlen(s);
 
    long long* primes = (long long*)malloc((n * (n + 1) / 2) * sizeof(long long));
    int count = 0;

    for (int i = 0; i < n; i++) {
        long long num = 0;
        for (int j = i; j < n; j++) {
            num = num * 10 + (s[j] - '0');
            if (isprime(num)) {
                primes[count++] = num;
            }
        }
    }

    if (count == 0) {
        free(primes);
        return 0;
    }

    qsort(primes, count, sizeof(long long), compare);

    long long sum = 0;
    int unique_taken = 0;
    for (int i = count - 1; i >= 0 && unique_taken < 3; i--) {
        if (i == count - 1 || primes[i] != primes[i + 1]) {
            sum += primes[i];
            unique_taken++;
        }
    }

    free(primes);
    return sum;
}