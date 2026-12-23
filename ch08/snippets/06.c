/* search.c (fib_search 앞부분) */
int f2 = 0, f1 = 1, f = 1;  /* F(k-2..k) */
while (f < n) {
    f2 = f1;
    f1 = f;
    f = f1 + f2;
}
