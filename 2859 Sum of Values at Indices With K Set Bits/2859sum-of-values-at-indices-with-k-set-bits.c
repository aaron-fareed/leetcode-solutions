int hemming(int num){
    int count=0;
    while(num>0){
        num &= (num - 1);
        count++;
    }
    return count;
}
int sumIndicesWithKSetBits(int* nums, int numsSize, int k) {
    int sum=0;
    for(int i=0;i<numsSize;i++){
        if(hemming(i)==k){
            sum+=nums[i];
        }
    }
    return sum;
}