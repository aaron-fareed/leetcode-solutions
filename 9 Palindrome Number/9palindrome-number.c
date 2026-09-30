#include <stdbool.h>
#include <math.h>

int count(int x, int c) {
    if (x > 0) {
        return count(x / 10, c + 1);
    } else {
        return c;
    }
}

int reverse(int x, int dig) {
    if (x > 0) {
        int rem = x % 10;
        return rem * pow(10, dig - 1) + reverse(x / 10, dig - 1);
    } else {
        return 0;
    }
}

bool isPalindrome(int x) {
    if (x < 0) {
        return false;
    }
    
    if (x == 0) {
        return true;
    }

    int dig = count(x, 0);
    
    if (reverse(x, dig) == x) {
        return true;
    } else {
        return false;
    }
}
