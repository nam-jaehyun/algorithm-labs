/* knapsack.c (표 채우기) */
for (int i = 1; i <= N; i++)
    for (int w = 0; w <= W; w++) {
        int skip = K[i - 1][w];
        int take = -1;
        if (wt[i] <= w) take = val[i] + K[i - 1][w - wt[i]];
        K[i][w] = take > skip ? take : skip;
    }
