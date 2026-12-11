class Solution {
public:
    bool isPowerOfFour(int n) {
        if(n <= 0 || (n&(n-1)) != 0) return false;
        if(__builtin_ffs(n)%2 != 0)return true;//checking odd index
        return false;
    }
};

/*
x=1,4,8,16,32
0001 -->0000
0100 --> 0011
1000 --> 0111
10000 --> 01111

4^n = (2*2)^n

4^2 = 16

(2*2)^2 = 2^2*2^2

4^n = 2^(2n) (n=0,1,2,3)

*/