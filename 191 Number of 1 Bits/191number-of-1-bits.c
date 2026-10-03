int hammingWeight(int n) { //11,5,2,0
    if(n==0)return 0;
    if(n&1){ //
        return (n&1)+hammingWeight(n>>1); //1+1+h(2)-->h(1)-->1+0
    }   
    else{
        return hammingWeight(n>>1);//h(1)
    }
}

/*
1011
0001

0101
0001

0010
0001

0001
0001

0010 
0001
*/