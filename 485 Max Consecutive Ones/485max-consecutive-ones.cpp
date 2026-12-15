class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int max=INT_MIN;
        int count=0;
        for(auto&it:nums){//1,0,1
            if(it==1){//
                count++;//1
            }
            else if(count>max){//1>min
                max = count;//1
                count=0;//0
            }
            else{
                count=0;
            }
        }
        if(count>max) max=count;
        return max;
    }
};