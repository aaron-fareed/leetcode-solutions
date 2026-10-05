#include<string.h>

int strStr(char* haystack, char* needle) {
    if(strstr(haystack,needle)==NULL){ //sadbutsad,sad
        return -1;
    }
    else{
        char* p = strstr(haystack,needle);
        int index = (p-haystack)/1;
        return index;
    }
}