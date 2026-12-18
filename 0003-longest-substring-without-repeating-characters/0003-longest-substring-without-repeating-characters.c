int lengthOfLongestSubstring(char* s) {
    
    int count = 0;
    int low = 0;
    while(low < strlen(s)){
        int ptr = 0;
        int arr[128] = {0};
        for(int i = low; s[i] != '\0'; i++){
            unsigned char idx = s[i];
            if(arr[idx] == 1){
                break;
            }
            arr[idx] = 1;
            ptr++;
        }
        count = (count < ptr) ? ptr : count;
        low++;
    }
    return count;
}