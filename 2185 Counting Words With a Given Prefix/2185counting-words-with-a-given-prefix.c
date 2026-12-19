int prefixCount(char** words, int wordsSize, char* pref) {
    int count=0;
    while(wordsSize>0){//4,3
        if(strstr(*words,pref) == *words) count++;//
        words++;//
        wordsSize--;//3
    }
    return count;
}

/*
char** words = &pt2;
char* pt1 = 0x100
0x100 = 'p'

*(words)->*(&pt1)->pt1=0x100
*()

*/