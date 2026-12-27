bool vowel(char c) {
    return strchr("aeiouAEIOU", c) != NULL;
}

int vowelStrings(char** words, int wordsSize, int left, int right) {
    int count=0;
    for(int i=left;i<=right;i++){
        int len = strlen(words[i])-1;
        if(vowel(words[i][0]) && vowel(*(words[i]+len))){
            count++;
        }
    }
    return count;
}

/*
char** words = &ptr1;
char* ptr1 = 0x100
0x100 = 'a'

words[1] = ptr2 = 0x100
words[1][0]= *(0x100)='a'
*/