#include <string.h>

int countKeyChanges(char* s) {
    if (*s == '\0') return 0;

    char* p = s + 1; 
    int count = 0;

    while (*p != '\0') {
        if (*s != *p && *s != (*p - 32) && *s != (*p + 32)) {
            count++;
        }
        
        // Move both pointers forward by 1 step
        s++;
        p++;
    }
    
    return count;
}
