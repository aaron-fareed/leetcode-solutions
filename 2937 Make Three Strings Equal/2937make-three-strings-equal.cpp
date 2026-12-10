class Solution {
public:
    int findMinimumOperations(string s1, string s2, string s3) {
        int len1 = s1.size(), len2 = s2.size(), len3 = s3.size();
        int minimum = min({len1, len2, len3});
        
        int match_count=0;
        while(match_count<minimum && 
            s1[match_count]==s2[match_count]&&
            s2[match_count]==s3[match_count]){

                match_count++;
        }
        if(match_count==0)return -1;
        return (len1+len2+len3)-3*match_count;
    }
};
