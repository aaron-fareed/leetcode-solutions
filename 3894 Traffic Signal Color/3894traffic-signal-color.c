char* trafficSignal(int timer) {
    char* ptr; //
    if(timer==0){
        ptr = "Green";
    }
    else if(timer == 30){
        ptr = "Orange";
    }
    else if(timer>30 && timer<= 90){
        ptr = "Red";
    }
    else{
        ptr = "Invalid";
    }
    return ptr;
}