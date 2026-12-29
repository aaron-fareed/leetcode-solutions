class Solution {
public:
    int gcd(int a,int b){
        if(a%b ==0 )return b;
        return gcd(b,a%b);
    }

    int gcdOfOddEvenSums(int n) {
        int sumEven = n*(n+1);
        int sumOdd =  n*n;
        return gcd(sumOdd,sumEven);
    }
};

/*
24,32
32%24=8
24%8=3
8%3=2
3%2=1
2%1=0

[1,n]
2 to 2n (c.d = 2) --> n(a+a+(n-1)d)
1 to 2n-1 (c.d = 2) --> n^2
*/