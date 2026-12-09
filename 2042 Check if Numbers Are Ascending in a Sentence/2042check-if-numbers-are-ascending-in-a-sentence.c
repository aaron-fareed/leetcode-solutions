bool areNumbersAscending(char* s) {
    char* ptr = strtok(s," "); //10\0a\09\0
    char* max="";
    //0=48 and 9=57
    while(ptr != NULL){//1(0),a,9
        if(*ptr>57 || *ptr<48){
            ptr = strtok(NULL," ");//9
            continue;
        }
        else if(strlen(ptr)>strlen(max)){//1>2
            max = ptr;//max gets address of 1(0)
        }
        else if(strlen(ptr)<strlen(max) || strcmp(ptr,max)==0 || strcmp(ptr,max)<0){//
            return false;
        }
        max = ptr;//address of 1(0)
        ptr = strtok(NULL," ");//a
    }
    return true;
}