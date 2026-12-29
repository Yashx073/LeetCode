char* mergeAlternately(char* word1, char* word2) {
    int n1 = strlen(word1);
    int n2 = strlen(word2);
    char* res = (char*)malloc((n1 + n2 + 1) * sizeof(char));

    int i = 0, j = 0, ptr = 0;

    while (i < n1 && j < n2) {
        res[ptr++] = word1[i++];
        res[ptr++] = word2[j++];
    }

    while (i < n1) {
        res[ptr++] = word1[i++];
    }

    while (j < n2) {
        res[ptr++] = word2[j++];
    }

    res[ptr] = '\0';
    return res;
}