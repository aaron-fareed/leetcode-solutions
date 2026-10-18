/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int hamming(int num){
    int count = 0;
    while(num != 0){
        num = num & (num - 1);
        count++;
    }
    return count;
}

int* countBits(int n, int* returnSize) {
    *returnSize = n + 1; 
    
    int* ans = malloc(sizeof(int) * (n + 1)); 
    
    for(int i = 0; i < n + 1; i++){
        ans[i] = hamming(i); 
    }
    
    return ans; 
}
