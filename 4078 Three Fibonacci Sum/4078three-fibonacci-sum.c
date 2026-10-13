int fibo(int a,int b,int count){ 
    if(count==1) return a;
    return fibo(a+b,a,count-1);
}

bool threeFibonacciSum(int n) {
    int sum=0;
    for(int i=1;sum<n;i++){ //0!=8,2!=8,4!=8,6!=8,10!=8
        sum = fibo(0,1,i)+fibo(0,1,i+1)+fibo(0,1,i+2); //4,6,10
        if(sum==n)
        return true;
    }
    return false;
}

/*
0 1 = 1
1 0 = 1
1 1 = 2
2 1 = 3
3 2 = 5
5 3 = 8
8 5 = 13

*/