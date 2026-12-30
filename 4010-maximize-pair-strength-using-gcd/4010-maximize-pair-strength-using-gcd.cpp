class Solution {
public:
    long long gcd(long long a,long long b){
        if(a%b ==0) return b;
        return gcd(b,a%b);
    }
    long long lcm(long long a,long long b){
        return (a*b)/gcd(a,b);
    }
    long long maxPairStrength(vector<int>& nums) {
        long long max = lcm(nums[0],nums[1])/gcd(nums[0],nums[1]);
        for(int i=0;i<nums.size()-1;i++){
            for(int j=i+1;j<nums.size();j++){
                if(lcm(nums[i],nums[j])/gcd(nums[i],nums[j]) > max){
                    max = lcm(nums[i],nums[j])/gcd(nums[i],nums[j]);
                }
            }
        }
        return max;
    }
};

/*
9,12
12%9=3
9%3=0

*/