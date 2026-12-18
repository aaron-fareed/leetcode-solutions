class Solution {
public:
    int sumOfGoodIntegers(int n, int k) {
        int low = max(1, n - k);
        int high = n+k;

        int sum=0;
        for(int x=low;x<=high;x++){
            if((n&x)==0){
                sum+=x;
            }
        }
        return sum;
    }
};

/*
PUMAS REBL TAC



n-x = +k
n-x = -k

x = n-k
x = n+k therefore x belong to [1,5]

x = 4
x = 6


*/