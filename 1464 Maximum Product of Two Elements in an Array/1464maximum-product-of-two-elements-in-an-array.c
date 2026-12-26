int maxProduct(int* nums, int numsSize) {
    int max = INT_MIN;
    int max_2 = INT_MIN;
    for(int i=0;i<numsSize;i++){//1,5,5,4
        if(nums[i]>=max){//4>5
            max_2 = max;//1
            max = nums[i];//5
        }
        else if(nums[i]>max_2 && nums[i]<max){
            max_2 = nums[i];
        }
    }
    return (max-1)*(max_2-1);
}