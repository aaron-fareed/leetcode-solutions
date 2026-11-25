bool checkDivisibility(int n) {
    int sum=0;
    int product=1;
    for(int i=n;i>0;i/=10){ //10,1
        int rem=i%10;//0,1
        sum += rem;//1
        product *= rem;//0
    }
    if((sum+product)==0)return false;
    if(n%(sum+product) == 0) return true;
    return false;
}