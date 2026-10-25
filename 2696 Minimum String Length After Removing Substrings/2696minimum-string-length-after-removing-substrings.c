int minLength(char* s) {
    char* ab;
    char* cd;
    do{

    ab = strstr(s,"AB");
    cd = strstr(s,"CD");

    if(ab != NULL){
    memmove(ab,ab+2,strlen(ab+2)+1);//"BJKDKJ"
    }

    else if(cd != NULL){ 
    memmove(cd,cd+2,strlen(cd+2)+1);//ABGGQ,
    }

    }while(ab != NULL || cd != NULL); //1+1|1+0|0+0

    return (int)strlen(s);
}