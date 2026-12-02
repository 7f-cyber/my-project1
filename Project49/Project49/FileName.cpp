#include<stdio.h>
int main() {
    int n;
    int p, q, i, j, isQ, isP;
    scanf_s("%d", &n);
    for (p = 2;p <= n / 2;p++) {
        isP = 1;
        for (i = 2;i < p;i++) {
            if (p% i == 0) {
                isP = 0;
                break;
            }

        }
        if (!isP)
                continue;
        q = n - p;
        if (q < 2)
            continue;
        isQ = 1;
        for (j = 2;j < q;j++) {
            if (q % j == 0) {
                isQ = 0;
                break;
            }

        }
        if (isQ && p <= q) {
            printf("%d = %d + %d\n", n, p, q);
            break;
        }
    }
    return 0;
}