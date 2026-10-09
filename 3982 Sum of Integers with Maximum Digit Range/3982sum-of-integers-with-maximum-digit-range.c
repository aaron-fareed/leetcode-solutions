#include<limits.h>

int Dig_Range(int nums){ //5724
    if(nums==0) return 0;
    if(nums<0) nums = -nums;

    int max=0; //4
    int min=9;//4
    
    while(nums>0){//5724,572,57
        int rem = nums%10; //4,2,7
        if(rem>max){//4>4,2>4,7>4
            max = rem;//max=4,7
        }
        if(rem<min){ //4<4,2<4,7<2
            min = rem; //min=2
        }
        nums/=10;//572,57,
    }
    return max-min;
}

int maxDigitRange(int* nums, int numsSize) {
    int max=0;
    for(int i=0;i<numsSize;i++){
        int range = Dig_Range(nums[i]);//5,0,5
        if(range>max){ //
            max=range; //max=5,5,5
        }
    }
    int sum=0;
    for(int i=0;i<numsSize;i++){
        if(Dig_Range(nums[i])==max){
            sum+= nums[i];
        }
    }
    return sum;
}


//1100
//