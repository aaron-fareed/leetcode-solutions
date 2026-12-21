int maxNumberOfBalloons(char* text) {
    int hash[128] = {0}; // Use int to prevent overflow up to 10^4

    while (*text != '\0') {
        hash[(int)*text]++;
        text++;
    }

    int min = hash['b'];
    if (hash['a'] < min) min = hash['a'];
    if (hash['l'] / 2 < min) min = hash['l'] / 2;
    if (hash['o'] / 2 < min) min = hash['o'] / 2;
    if (hash['n'] < min) min = hash['n'];

    return min;
}