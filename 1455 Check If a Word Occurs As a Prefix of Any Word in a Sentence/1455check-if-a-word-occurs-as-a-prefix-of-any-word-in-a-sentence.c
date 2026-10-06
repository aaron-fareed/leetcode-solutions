int isPrefixOfWord(char* sentence, char* searchWord) {
    int wordCount = 1; // Track which word we are currently on
    int i = 0;
    
    while (sentence[i] != '\0') {

        if (i == 0 || sentence[i - 1] == ' ') {
            
            
            int j = 0;
            while (searchWord[j] != '\0' && sentence[i + j] == searchWord[j]) {
                j++;
            }
            
            if (searchWord[j] == '\0') {
                return wordCount;
            }
            
            wordCount++;
        }
        i++;
    }
    return -1;
}