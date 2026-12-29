class Solution {
public:
    int findLucky(vector<int>& arr) {
        vector<int> hash(501,0);
        for(auto& it:arr){
            hash[it]++;
        }

        int max=-1;

        for(auto&it:arr){
            if(it==hash[it] && it>max){
                max=it;
            }
        }
        return max;
    }
};