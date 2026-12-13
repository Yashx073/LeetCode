char* replaceDigits(char* s) {
    for(int i = 0; s[i] != '\0'; i++){
       if (isdigit((unsigned char)s[i])) {
            s[i] = s[i - 1] + (s[i] - '0');
        }
    }
    return s;
}