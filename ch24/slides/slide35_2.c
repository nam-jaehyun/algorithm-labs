int find_mc(int s[], int n, int k) {
    for (int t = 0; t < k; t++) {
        int i = rand_below(n);
        if (s[i]) return i;
    }
    return -1;          /* may fail */
}
