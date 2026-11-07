bool checkRecord(char* s) {
    int len = strlen(s);
    char* p =strstr(s,"LLL");
    int count=0;
    for(int i=0;i<len;i++){
        if(s[i]=='A') count++;
        if(count==2 || p!=NULL) return false;
    }
    return true;
}