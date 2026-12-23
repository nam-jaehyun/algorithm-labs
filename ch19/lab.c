/* 독립 실습: KMP 겹치는 Pattern 검색 */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int kmp(const char *s, const char *p) {
    int m = (int)strlen(p), pi[m], j = 0, n = 0;
    pi[0] = 0;
    for (int i = 1; i < m; i++) {
        while (j && p[i] != p[j])
            j = pi[j - 1];
        if (p[i] == p[j])
            j++;
        pi[i] = j;
    }
    j = 0;
    for (int i = 0; s[i]; i++) {
        while (j && s[i] != p[j])
            j = pi[j - 1];
        if (s[i] == p[j])
            j++;
        if (j == m) {
            n++;
            j = pi[j - 1];
        }
    }
    return n;
}
int main(void) {
    assert(kmp("ababa", "aba") == 2);
    puts("matches=2");
    return 0;
}
