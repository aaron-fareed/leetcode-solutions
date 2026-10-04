int mySqrt(int x) {
    if (x == 0) return 0;
    
    long long r = x;
    while (r * r > x) {
        r = (r + x / r) >> 1; // Shifting right by 1 is the same as dividing by 2!
    }
    return (int)r;
}
