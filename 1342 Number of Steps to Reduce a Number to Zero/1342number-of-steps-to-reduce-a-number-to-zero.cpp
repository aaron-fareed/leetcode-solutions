class Solution {
public:
    int numberOfSteps(int num) {
        return num==0?0:(31-(__builtin_clz(num)-__builtin_popcount(num)));
    }
};

/*
4-->0100
1110

0000 0000 0000 0000 0000 0000 0000 1110

28-3=25



*/