class Solution {
public:
    string maximumOddBinaryNumber(string s) {//0101
        int count=0;
        for(auto &a:s){
            if(a=='1') count++;//2
            a='0';//0000
        }
    //0000 and count = 2

    for(auto &a : s){ //
        if(count==1){ //
            s[s.size()-1]='1'; //1001
            break;
        }
        else{
            a='1';//1000
            count--;//1
        }
    }
    return s;
    }
};