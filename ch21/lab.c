/* 독립 실습: Suffix Array와 LCP */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    const char *s = "banana";
    int a[] = {0, 1, 2, 3, 4, 5};
    for (int i = 1; i < 6; i++) {
        int x = a[i], j = i - 1;
        while (j >= 0 && strcmp(s + a[j], s + x) > 0) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = x;
    }
    int expected[] = {5, 3, 1, 0, 4, 2};
    for (int i = 0; i < 6; i++)
        assert(a[i] == expected[i]);
    for (int i = 1; i < 6; i++) {
        int k = 0;
        while (s[a[i] + k] && s[a[i] + k] == s[a[i - 1] + k])
            k++;
        printf("%d ", k);
    }
    puts("");
    return 0;
}
