

int countSymmetricIntegers(int low, int high) {
    int count=0;
    for(int i=low;i<=high;i++){
        if(i<=99 && i>=1){
            if(i%11==0)count++;
        }
        else if(i>=1000 && i<=9999){
            int first = (i/100)%10+(i/1000);
            int last = (i%10)+(i/10)%10;
            if(first==last)count++;
        }
    }
    return count;
}