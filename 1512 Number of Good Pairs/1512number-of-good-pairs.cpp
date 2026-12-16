class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        vector<int> hash(101,0);
        
        for(auto&it:nums){
            hash[it]++;//1->4
        }

        int pair_total=0;
        for(auto&it:hash){
            if(it==1 || it==0){
                continue;
            }
            else{
                pair_total+= (it*(it-1))/2;
            }
        }
        return pair_total;
    }
};