/* matfib.c (행렬 곱) */
typedef struct { ll a[2][2]; } Mat;

/* 2x2 행렬 곱 (mod m) */
Mat mul(Mat x, Mat y, ll m) {
    Mat z;
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            z.a[i][j] = (x.a[i][0] * y.a[0][j]
                         + x.a[i][1] * y.a[1][j]) % m;
    return z;
}
