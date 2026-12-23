/* 독립 실습: Insertion Sort */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int a[] = {29, 10, 14, 37, 13, 5, 41, 22};
    for (int i = 1; i < 8; i++) {
        int x = a[i], j = i - 1;
        while (j >= 0 && a[j] > x) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = x;
    }
    for (int i = 1; i < 8; i++)
        assert(a[i - 1] <= a[i]);
    for (int i = 0; i < 8; i++)
        printf("%d ", a[i]);
    puts("");
    return 0;
}
