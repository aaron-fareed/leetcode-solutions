double average(int* salary, int salarySize) {
    int max = salary[0];//3000
    int min = salary[0];//3000
    for(int i=1;i<salarySize;i++){//1,2,
        if(salary[i]>max){ //4000>3000,
            max = salary[i];//4000  
        }
        else if(salary[i]<min){//
            min = salary[i];//3000
        }
    }
    int count=0;
    double sum=0;
    for(int i=0;i<salarySize;i++){//1,2
        if(salary[i]==max || salary[i]==min){
            continue;
        }
        sum+=salary[i];
        count++;
    }
    
    return sum/count;
}