int secondHighest(char* s) {
    //s=&s[0]
    int max = INT_MIN;
    int max_2 = INT_MIN;
    while(*s != '\0'){
        if((int)*s < 48 || (int)*s > 57){
            s++;
            continue;
        }
        else{
            if((int)*s > max){
                max_2 = max;
                max = (int)*s;
            }
            else if((int)*s > max_2 && (int)*s < max){
                max_2 = (int)*s;
            }
        }
        s++;
    }
    if(max_2 == INT_MIN) return -1;
    return max_2-48;
}

/*
0 is 48
9 -> 57
*/