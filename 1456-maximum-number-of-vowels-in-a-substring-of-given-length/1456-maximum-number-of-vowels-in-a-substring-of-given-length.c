int isVowel(char s){
    if(s == '\0'){
        return 0;
    }

    const char* v = "aeiou";
    if(strchr(v, s) != NULL){
        return 1;
    }
    return 0;
}

int maxVowels(char* s, int k) {
    int len = strlen(s);
    int* arr = (int *)malloc(len * sizeof(int));
    
    for(int i = 0; i < len; i++){
        arr[i] = isVowel(s[i]);
    }

    int curr = 0;
    for(int i = 0; i < k; i++){
        curr += arr[i];
    }

    int max = curr;
    for(int i = k; i < len; i++){
        curr += arr[i] - arr[i - k];
        max = (max < curr) ? curr : max;
    }
    free(arr);
    return max;
}