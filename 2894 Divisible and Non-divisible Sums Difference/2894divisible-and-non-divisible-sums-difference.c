int differenceOfSums(int n, int m) {
    int k = n / m;
    int totalSum = (n * (n + 1)) / 2;
    int divisibleSum = m * (k * (k + 1)) / 2;
    
    return totalSum - 2 * divisibleSum;
}
