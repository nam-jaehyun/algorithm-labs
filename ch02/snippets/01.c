/* sum.c */
int sum(const int a[], int n) {
    int s = 0;                      /* 1번 */
    for (int i = 0; i < n; i++)
        s = s + a[i];               /* n번 */
    return s;
}
