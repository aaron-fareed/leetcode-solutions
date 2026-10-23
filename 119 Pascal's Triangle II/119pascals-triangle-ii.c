/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* getRow(int rowIndex, int* returnSize) {
    
    *returnSize = rowIndex + 1; 

    // 2. Allocate the array using a distinct pointer name
    int* arr = malloc((rowIndex + 1) * 4); 

    int count = 0;
    long long num;
    
    while(count <= rowIndex) {
        if(count == 0) { 
            num = 1;
            *(arr + count) = (int)num; 
            count++;
            continue;
        }

        num = (num * (rowIndex + 1 - count)) / count; 
        *(arr + count) = (int)num; 
        count++;
    }
    return arr; 
}

/*
0th row -> 0C0 (row_index+1)
1st row -> 1C0 and 1c1 (row_index+1)
2rd row -> 2c0 and 2c1 and 2c2 (row_index+1)

nCr+1 = nCr*(n-r/r+1) where r >=0

num = count*(row_index-count/count+1)

num = (n-r)/(r+1)

3*(4-3)/3

row_index(C)count+1 = row_indexCcount*(row_index-count/count+1)
*/