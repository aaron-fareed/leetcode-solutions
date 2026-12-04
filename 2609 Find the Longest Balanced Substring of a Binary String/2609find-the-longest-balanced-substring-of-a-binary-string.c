void insert(char* sub,int index,char bit){
    int i;
    int len = strlen(sub);//3
    for(i=len+1;i>index;i--){//i=2,1
        sub[i] = sub[i-1];
    }
    sub[i]=bit;
}

int findTheLongestBalancedSubstring(char* s) {
    char sub[53]="01";
    
    char* check=strstr(s,sub);//check if exists

    if(check==NULL)return 0;

    int index=1;
    while(check!=NULL){
        insert(sub,index,'0');
        insert(sub,++index,'1');//0011
        check = strstr(s,sub);
    }
    int len=strlen(sub);
    return len-2;
}

/*
01
0011


*/