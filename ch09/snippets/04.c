/* matmul.c */
static long mults = 0;
void matmul(int n, const long a[], const long b[], long c[]) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            long sum = 0;
            for (int k = 0; k < n; k++) {
                sum += a[i * n + k] * b[k * n + j];
                mults++;
            }
            c[i * n + j] = sum;
        }
}
