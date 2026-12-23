/* 독립 실습: Z 알고리즘 */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void zfun(const char *s, int *z) {
    int n = (int)strlen(s), l = 0, r = 0;
    for (int i = 1; i < n; i++) {
        if (i < r)
            z[i] = (r - i < z[i - l] ? r - i : z[i - l]);
        while (i + z[i] < n && s[z[i]] == s[i + z[i]])
            z[i]++;
        if (i + z[i] > r) {
            l = i;
            r = i + z[i];
        }
    }
}
int main(void) {
    int z[9] = {0};
    zfun("aba#ababa", z);
    assert(z[4] == 3 && z[6] == 3);
    puts("matches=0,2");
    return 0;
}
