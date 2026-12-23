/* max.c */
#include <stdio.h>

int find_max(const int a[], int n) {   /* n >= 1 이라고 가정한다 */
    int max = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] > max)
            max = a[i];
    return max;
}

int main(void) {
    int a[] = {29, 10, 14, 37, 13, 5, 41, 22};
    printf("max = %d\n", find_max(a, 8));
    return 0;
}
