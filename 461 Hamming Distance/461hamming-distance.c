int hammingDistance(int x, int y) {
    int count=0;
    int n=x^y;//0101
    while(n!=0){
        n&=(n-1);//0100,0000
        count++;//1,2
    }
    return count;
}

/*
0001
0100

1^4 = 0101

0101
0100

0100
0011
0000


0011
0001

3^1 = 0010

*/