int totalMoney(int n) {
    if(n<7){
        return (n*n+n)/2;
    }
    int start=1;//1
    int end=7;//4
    int count=0;//0
    int sum=0;//0
    while(count<n){//10
        int track= end-start+1;//3
        sum += ((track)*(2*start+track-1))/2;//
        count+=track;//7
        if((n-count)>7){//(10-7)
            start+=1;//2
            end=start+6;
        }
        else{
            start+=1;//2
            end=(n-count-1+start);//4
        }
    }
    return sum;
}