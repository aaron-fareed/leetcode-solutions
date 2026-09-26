#include <stdio.h>

int longestMountain(int* arr, int arrSize) {
    if (arrSize < 3) return 0;

    int up[arrSize];
    int down[arrSize];
    
    // Initialize everything to 0
    for(int i = 0; i < arrSize; i++) {
        up[i] = 0;
        down[i] = 0;
    }

    // Step 1: Fill the UP counts (left to right)
    for (int i = 1; i < arrSize; i++) {
        if (arr[i] > arr[i - 1]) {
            up[i] = up[i - 1] + 1; 
        }
    }

    // Step 2: Fill the DOWN counts (right to left)
    for (int i = arrSize - 2; i >= 0; i--) {
        if (arr[i] > arr[i + 1]) {
            down[i] = down[i + 1] + 1; 
        }
    }

    // Step 3: Find the biggest mountain
    int maxLength = 0;
    for (int i = 0; i < arrSize; i++) {
        if (up[i] > 0 && down[i] > 0) {
            int currentLength = up[i] + down[i] + 1;
            if (currentLength > maxLength) {
                maxLength = currentLength;
            }
        }
    }

    return maxLength;
}
