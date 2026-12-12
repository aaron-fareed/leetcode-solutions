class Solution {
public:

    int searchInsert(vector<int>& nums, int target) {
        int left=0;
        int right=nums.size()-1;//3
        int mid;
        while(left<=right){//0<=1
            mid = left+(right-left)/2;//1
            if(target == nums[mid])return mid;//
            if(target>nums[mid]){
                left = mid+1;//1
            }
            else{
                right=mid-1;//1,0
            }
        }
        if(target>nums[mid])return mid+1;
        return mid;
    }
};