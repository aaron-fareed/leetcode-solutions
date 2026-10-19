bool isAdjacentDiffAtMostTwo(char* s) {
    char* s1 = s+1;
   while(*s1 != '\0'){
    if(abs((int)*s1-(int)*s) > 2){
        return false;
    }
    s1++;
    s++;
   } 
   return true;
}

/*
51-49 = 2
50-51 = 1

*/