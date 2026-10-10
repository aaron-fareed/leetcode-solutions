int min(int* arr, int size){
    int min=arr[0]; 
    for(int i=1;i<size;i++){ 
        if(arr[i]<min){ 
            min = arr[i];
        }
    }
    return min;
}

int addedInteger(int* nums1, int nums1Size, int* nums2, int nums2Size) {
    return min(nums2,nums2Size)-min(nums1,nums1Size);
}