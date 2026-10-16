bool isPowerOfThree(int n) { //26
    if(n<=0) return false;
    if(n==1) return true;
    if(n%3==0){ //
        return isPowerOfThree(n/3);//iPT(1)
    }
    else{
        return false;
    }
}

/*
log3(n)=x
a>0

2^4 = 2^2*2^2
2^2 = 2^1*2^1

2^5 = 2*(2^2)*2^2
2^2 = 2^1*2^1

x>>n = x/2^n


*/