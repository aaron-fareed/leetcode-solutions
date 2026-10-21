bool hasAlternatingBits(int n) {
       long long a = n^(n>>1); //111
       if(((a+1)&a) == 0){
        return true;
       }
       return false;
}

/*
5
2

101
010
111 -> add 1 --> 1000&0111 = 0000

4
100
010
110 -> add 1 --? 111&110 = 110






*/