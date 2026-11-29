int countVowelStrings(int n) {
    int a = 1;
    int e = 1;
    int i = 1;
    int o = 1;
    int u = 1;

    for(int k = 2; k <= n; k++){
        a += e + i + o + u;
        e += i + o + u;
        i += o + u;
        o += u;
    }

    return  a + e + i + o + u;
}