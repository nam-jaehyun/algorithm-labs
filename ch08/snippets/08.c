/* search.c (interp_search 반복부) */
while (lo <= hi && key >= a[lo] && key <= a[hi]) {
    if (a[hi] == a[lo])
        return a[lo] == key ? lo : -1;
    long long d = (long long)key - a[lo];
    d = d * (hi - lo) / ((long long)a[hi] - a[lo]);
    int pos = lo + (int)d;
    if (a[pos] == key)
        return pos;
    if (a[pos] < key)
        lo = pos + 1;
    else
        hi = pos - 1;
}
