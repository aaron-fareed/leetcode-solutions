class Solution {
public:
    int minMoves(vector<int>& nums) {
        int max=INT_MIN;
        for(auto&it:nums){
            if(it>max){
                max=it;
            }
        }
        int count=0;
        for(auto&it:nums){
            if(it!=max){
                count+=(max-it);
            }
        }
        return count;
    }
};