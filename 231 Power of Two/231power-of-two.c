bool isPowerOfTwo(int n) {
    if(n<=0)return false;
    int i;
    for(i=0;i<=30;i++){ //3
        if(n == 1<<i)
        return true;
    }
    return false;
    //3 == 1*2^2
    /*x<<n -->x*2^n
    100<<2 -->000*/
}