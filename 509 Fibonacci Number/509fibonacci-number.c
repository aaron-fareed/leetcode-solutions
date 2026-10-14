int fibo(int a,int b,int n){ //0,1,1|1,0,0
    if(n==0)return a;
    return fibo(a+b,a,n-1);//1,0,0
}

int fib(int n){
    return fibo(0,1,n);
}

/*
2
fib(3)->2


*/