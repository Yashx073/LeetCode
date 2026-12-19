bool isPrefixString(char* s, char** words, int wordsSize) {
    int i = 0;

    for (int j = 0; j < wordsSize; j++) {
        char* word = words[j];

        while (*word) {
            if (s[i] != *word)
                return false;

            i++;
            word++;
        }

        if (s[i] == '\0')
            return true;
    }

    return false;
}