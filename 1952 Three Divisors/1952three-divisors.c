bool isThree(int n) {
    int count = 0;
    for (int i = 1; i * i <= n; i++) { //running in O(sqrt(n)) similar to isPrime logic
        if (n % i == 0) {
            count++;
            
            // If the matching pair factor is different, count it too
            if (i * i != n) {
                count++;
            }
        }
    }
    return count == 3;
}