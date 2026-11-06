class Solution {
public:
    bool hasTrailingZeros(vector<int>& nums) {
        int len = nums.size();
        int count=0;
        for(int i=0;i<len;i++){
            if(__builtin_ctz(nums[i])>0){
                count++;
            }
            if(count==2){
                return true;
            }
        }
        return false;
    }
};