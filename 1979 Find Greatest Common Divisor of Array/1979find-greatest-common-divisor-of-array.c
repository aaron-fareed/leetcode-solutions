int gcd(int a,int b){
    if(a%b == 0) return b;
    return gcd(b,a%b);
}
int findGCD(int* nums, int numsSize) {
    int max=nums[0]; //7
    int min=nums[0]; //7
    for(int i=1;i<numsSize;i++){//1,2,3,4
        if(nums[i]>max){//5>7,6>7,8>7,3>8
            max = nums[i]; //7,8
        }
        if(nums[i]<min){//5<7,6<5,8<5,3<5
            min = nums[i]; //5,3
        }
    }
    return gcd(max,min);
}

/*
38%24 == 14
24%14 == 10
14%10 == 4
10%4 == 6
4%6 == 4
6%4 == 2
4%2 == 0
*/