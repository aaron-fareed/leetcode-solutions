int maxRepeating(char* sequence, char* word) {
    int len_word = strlen(word);
    int max_count = 0;

    while (*sequence != '\0') {
        int current_streak = 0;
        char* temp_seq = sequence;

        while (strncmp(temp_seq, word, len_word) == 0) {
            current_streak++;
            temp_seq += len_word;
        }

        if (current_streak > max_count) {
            max_count = current_streak;
        }

        sequence += 1;
    }

    return max_count;
}
