class Solution {
public:
    long long removeZeros(long long n) {
        long long count=0;
        long long sum=0;
        while(n>0){
            if(n%10 != 0){
                sum+=(n%10)*pow(10,count);//3+20+100
                count++;
            }
            n/=10;
        }
        return sum;
    }
};