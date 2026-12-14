class Solution {
public:
    int countOperations(int num1, int num2) {
        int count=0,temp;

        int small = min(num1,num2);//2
        if(small==0) return 0;

        int max = (num1+num2)-small;//3

        if(small==max) return 1;


        while(small!=0){
            count+= max/small;
            int rem = max%small;//0

            temp = small;//2,1
            small = rem;//1,0
            max = temp;//2,1
        }

        return count;
    }
};

/*
3%2=1
2%1=0
1%0
gcd(3,2)=3

10%10=0
gcd(10,10)
*/