#define N 10001
int* findErrorNums(int* nums, int numsSize, int* returnSize) {
    *returnSize = 2;
    int hash[N]={0}; //created a row of 10^4 spaces
    int next=0;
    int* ptr = calloc(2,4); //2 sections of one block
    for(int i=0;i<numsSize;i++){
        hash[nums[i]]++; //1->1,2->2,4->1
    }
    for (int i = 1; i <= numsSize; i++) {
        if (hash[i] == 2) {
            ptr[0] = i;
        } else if (hash[i] == 0) {
            ptr[1] = i;
        }
    }
    return ptr;
}