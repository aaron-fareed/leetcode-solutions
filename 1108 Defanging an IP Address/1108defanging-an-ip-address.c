#include<string.h>
#include <stdlib.h>



    char * defangIPaddr(char * address){
    int size = strlen(address);
    int count = 0;
    
    // 1. Count the dots just like you did
    for(int i = 0; i < size; i++) {
        if(address[i] == '.') count++;
    }
    
    int len = size + (2 * count);
    
    // 2. Allocate memory for the new defanged string (+1 for the null terminator)
    char* result = (char*)malloc((len + 1) * sizeof(char));
    
    // 3. Set the null terminator at the end
    result[len] = '\0';
    
    // 4. Run your exact two-pointer logic moving backward!
    int write_track = len - 1;
    int read_track = size - 1;
    
    while(read_track >= 0) {
        if(address[read_track] != '.') {
            result[write_track] = address[read_track];
            write_track--;
            read_track--;
        } 
        else {
            result[write_track] = ']';
            write_track--;
            result[write_track] = '.';
            write_track--;
            result[write_track] = '[';
            write_track--;
            
            read_track--;
        }
    }
    
    // 5. Return the pointer to the new string
    return result;
    }
