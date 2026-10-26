int smallestEqual(int* nums, int numsSize) {
    int count=0;
    int min=INT_MAX;
    for(int i=0;i<numsSize;i++){ //0,1
        if(count%10 == nums[i]){ //1==nums[1]=1
            if(min>i){//1>1
                min=i;//0
            }
        }
        else{
            count++;//1,2,3,4,5,6,7,8,9,10
        }
    }
    if(count==numsSize){
        return -1;
    }
    else{
        return min;
    }
}