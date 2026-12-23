/* floyd.c (갱신) */
for (int k = 0; k < N; k++) {
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            if (d[i][k] != INF && d[k][j] != INF && d[i][k] + d[k][j] < d[i][j])
                d[i][j] = d[i][k] + d[k][j];
}
