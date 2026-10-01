#include <math.h>

int getMaxIndex(int* gifts, int giftsSize) {
    int maxIdx = 0;
    for (int i = 1; i < giftsSize; i++) {
        if (gifts[i] > gifts[maxIdx]) {
            maxIdx = i;
        }
    }
    return maxIdx;
}

long long pickGifts(int* gifts, int giftsSize, int k) {
    // Process k seconds
    while (k > 0) {
        int maxIdx = getMaxIndex(gifts, giftsSize);
        gifts[maxIdx] = (int)sqrt(gifts[maxIdx]); 
        k--;
    }
    
    long long sum = 0;
    for (int i = 0; i < giftsSize; i++) {
        sum += gifts[i];
    }
    
    return sum;
}
