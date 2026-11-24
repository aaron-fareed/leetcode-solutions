int gcd(int a,int b){
    if(a%b == 0)return b;
    return gcd(b,a%b); 
}

int commonFactors(int a, int b) {
    int val = gcd(a,b); //5
    int count=1;
    for(int i=1;i<=(val/2);i++){ //2
        if(val%i == 0) count++;//2
    }
    return count;
}

/*
12,9
12%9=3
9%3=0


*/