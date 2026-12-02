int maxScoreWords(char** words, int wordsSize, char* letters, int lettersSize, int* score, int scoreSize) {
    int word_freq[26] = {0};
    for(int i = 0; i < lettersSize; i++){
        word_freq[letters[i] - 'a']++;
    }

    int total = 0;

    void explore(int index, int* word_count, int currentScore){

        if(currentScore > total){
            total = currentScore;
        }

        if(index == wordsSize){
            return;
        }

        for(int i = index; i < wordsSize; i++){
            int temp[26];
            memcpy(temp, word_count, 26 * sizeof(int));
            char* word = words[i];
            bool isvalid = true;
            int wordCount = 0;

            for(int j = 0; word[j] != '\0'; j++){
                char ch = word[j];
                if(temp[ch - 'a'] > 0){
                    temp[ch - 'a']--;
                    wordCount += score[ch - 'a'];
                }
                else{
                    isvalid = false;
                }
            }
            if(isvalid){
                explore(i + 1, temp, wordCount + currentScore);
            }
        }
    }

    explore(0, word_freq, 0);

    return total;
}