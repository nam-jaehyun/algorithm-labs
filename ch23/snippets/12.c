/* matfib.c (행렬 거듭제곱) */
/* M^n: pow_mod와 같은 구조, 곱셈만 행렬 곱 */
Mat mat_pow(Mat M, ll n, ll m) {
    Mat R = {{{1, 0}, {0, 1}}};    /* 단위 행렬 */
    while (n > 0) {
        if (n & 1) R = mul(R, M, m);
        M = mul(M, M, m);
        n >>= 1;
    }
    return R;
}
