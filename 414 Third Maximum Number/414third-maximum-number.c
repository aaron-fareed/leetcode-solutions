int thirdMax(int* nums, int numsSize) {

    long long max = LLONG_MIN;
    long long max_2 = LLONG_MIN;
    long long max_3 = LLONG_MIN;

    for(int i=0;i<numsSize;i++){//0,1,2

        if(nums[i] == max || nums[i] == max_2 || nums[i]==max_3) {
            continue;
        }

        if(nums[i]>max){//1>min,1>1,2>1
            max_3 = max_2;
            max_2 = max;//min,1
            max = nums[i]; //1,2
        }
        else if(nums[i]>max_2 && nums[i]<max){//2>1 && 2<2
            max_3 = max_2;
            max_2 = nums[i];//1
        }
        else if(nums[i]<max_2 && nums[i]>max_3){ //2<1 && 2>2
            max_3 = nums[i];
        }
    }

    if(max_3 == LLONG_MIN){
    return (int)max;
    }
    else{
    return (int)max_3;
   }

}