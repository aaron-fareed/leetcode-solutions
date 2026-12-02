bool kLengthApart(int* nums, int numsSize, int k) {
    int* first_1=NULL;
    int* last_1=NULL;

    //finding the first address for 1
    for(int i=0;i<numsSize;i++){
        if(nums[i]==1){
            first_1 = &nums[i];//gets address of the first 1 in the array
            break;
        }
    }

    if (first_1 == NULL) {
        return true;
    }

    //finding the last address for 1
    for(int j=numsSize-1;j>=0;j--){
        if(nums[j]==1){
        last_1 = &nums[j];
        break;
        }
    }
    int count = 0;

    while(first_1 != last_1){
        first_1++;//shifting the pointer one step ahead
        if(*first_1 == 0){
            count++;
        }
        else if(count<k){
            return false;
        }
        else{
            count=0;
        }
    }
    return true;
}

/*

1.Find the boundaries: Locate the address of the first 1 and the last 1 in the array.

2.Start scanning: Move a pointer forward starting from that first 1 until it reaches the last 1.
3.Count 0s: Count the 0s encountered between 1s.

4.Validate and reset: Each time the pointer hits another 1:
If the 0 count is less than the given number (k), terminate immediately and return false.

Otherwise, reset the 0 count to 0 and keep going until the pointer reaches the last 1.

*/