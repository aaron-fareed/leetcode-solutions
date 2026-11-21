#define N 101

typedef struct{
    int values[N];
}myHash;

myHash* createMap(){
    myHash* ptr = calloc(1,sizeof(myHash));
    return ptr;
}

void putMap(myHash* ptr, int key, int value){
    ptr->values[key]=value;
}

int getMap(myHash* ptr, int key){
    return ptr->values[key];
}

void freeMap(myHash* ptr){
    free(ptr);
}

int isPrime(int num){
    if(num<=1) return 0;
    for(int i=2;i*i<=num;i++){
        if(num%i==0) return 0;
    }
    return 1;
}


bool checkPrimeFrequency(int* nums, int numsSize) {
    myHash* ptr = createMap();//gets base address of block in HEAP

    int value=0;

    for(int i=0;i<numsSize;i++){
        value = getMap(ptr,nums[i])+1;
        putMap(ptr,nums[i],value);//1
    }

    for(int i=0;i<N;i++){
        if(isPrime(getMap(ptr,i))){
            freeMap(ptr);
            return true;
        }
    }

    freeMap(ptr);
    return false;
}
/*




*/