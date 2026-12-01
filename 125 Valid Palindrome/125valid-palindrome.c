#define N 2*(100001)

int check(char* c,int len){
    for(int i=0;i<len/2;i++){
        if(c[i]!=c[len-i-1]){
            return 0;
        }
    }
    return 1;
}

bool isPalindrome(char* s) {

    char* c = calloc(N,1);
    int len=strlen(s);
    
    int count=0;
    for(int i=0;i<len;i++){
        char ch = tolower(s[i]);
        if(ch>='a' && ch<='z' || ch>='0' && ch<= '9'){
            c[count]=ch;
            count++;
        }
    }
    c[count]='\0';
    
    //amanaplanacanalpanama\0
    if(check(c,count)) return true;
    return false;
}