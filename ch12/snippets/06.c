/* huffman_pq.c: codes */
int codes(const Node *x, char *buf, int d) {
    if (x->left == NULL) {
        buf[d] = '\0';
        printf("%-7s %-5s %d\n", x->word, buf, d);
        return x->freq * d;
    }
    buf[d] = '0';
    int s = codes(x->left, buf, d + 1);
    buf[d] = '1';
    return s + codes(x->right, buf, d + 1);
}
