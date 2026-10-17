bool canAliceWin(int* nums, int numsSize) {
    int sum_sing=0;
    int sum_double=0;
    for(int i=0;i<numsSize;i++){

        if(nums[i] < 10){
        sum_sing += nums[i];
        }
        else{
        sum_double += nums[i];
        }
        
    }
    if(sum_sing != sum_double){
        return true;
    }
    return false;
}
/*


*/