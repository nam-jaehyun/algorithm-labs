/* modbasic.c (P = 1,000,000,007) */
unsigned long long end_only = 1;     /* 끝에서 한 번만 나머지 */
long long each_step = 1;             /* 곱할 때마다 나머지 */
for (int i = 1; i <= 25; i++) {
    end_only *= (unsigned long long)i;
    each_step = each_step * i % P;
}
