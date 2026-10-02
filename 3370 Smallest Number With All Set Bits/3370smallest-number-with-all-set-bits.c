#include <stdio.h>
#include <math.h>

int isbinary(int n, int c) {
    if (n > 0) {
        return isbinary(n / 2, c + 1) + (n % 2) * pow(10, c);
    } else {
        return 0;
    }
}

int todec(int temp, int c) {
    if (temp > 0) {
        return (temp % 10) * pow(2, c) + todec(temp / 10, c + 1);
    } else {
        return 0;
    }
}

int smallestNumber(int n) {
    int num = isbinary(n, 0); 
    int temp = num;
    int rem;
    int i = 0;
    
    do {
        rem = num % 10; 
        if (rem == 0) { 
            temp = temp + pow(10, i); 
        }
        i++; 
        num /= 10; 
    } while (num > 0); 
    
    return todec(temp, 0);
}
