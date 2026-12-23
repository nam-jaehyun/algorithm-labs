/* search.c (fib_search 반복부와 마무리, offset의 초깃값은 -1) */
while (f > 1) {
    int i = offset + f2;
    if (i > n - 1)
        i = n - 1;
    if (a[i] < key) {         /* right */
        f = f1; f1 = f2; f2 = f - f1;
        offset = i;
    } else if (a[i] > key) {  /* left */
        f = f2; f1 = f1 - f2; f2 = f - f1;
    } else
        return i;
}
if (f1 && offset + 1 < n && a[offset + 1] == key)
    return offset + 1;
