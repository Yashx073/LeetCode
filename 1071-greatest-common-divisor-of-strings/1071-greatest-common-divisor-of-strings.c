char* gcdOfStrings(char* str1, char* str2) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    char* conc1 = (char *)malloc((len1 + len2 + 1) * sizeof(char));
    char* conc2 = (char *)malloc((len1 + len2 + 1) * sizeof(char));

    strcpy(conc1, str1);
    strcat(conc1, str2);

    strcpy(conc2, str2);
    strcat(conc2, str1);

    if(strcmp(conc1, conc2) != 0){
        return "";
    }

    while(len2 != 0){
        int temp = len2;
        len2 = len1 % len2;
        len1 = temp;
    }

    char* res = (char *)malloc((len1 + 1) * sizeof(char));
    strncpy(res, str1, len1);
    res[len1] = '\0';

    return res;
}