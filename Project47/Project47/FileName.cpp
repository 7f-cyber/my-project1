#include<stdio.h>
#include <math.h>
int main() {
    int a, b, p = 0;
    int i;
    scanf_s("%d %d", &a, &b);
    if (b > 10000) {
        for (i = a;i <= b;i++) {
            if (i / 10000 % 8 == 0) {
                printf("%d\n", i);
                p++;
            }
            else if (i / 1000 % 10 % 8 == 0) {
                printf("%d\n", i);
                p++;
            }
            else if (i / 100 % 100 % 10 % 8 == 0) {
                printf("%d\n", i);
                p++;
            }
            else if (i / 10 % 1000 % 10 % 8 == 0) {
                printf("%d\n", i);
                p++;
            }
            else if (i % 10 % 8 == 0) {
                printf("%d\n", i);
                p++;
            }
        }
    } //p+10*10*10*10-5
    else if (b > 1000) {
        for (i = a;i <= b;i++) {
            if (i / 1000 % 8 == 0) {
                printf("%d\n", i);
                p++;
            }
            else if (i / 100 % 10 % 8 == 0) {
                printf("%d\n", i);
                p++;
            }
            else if (i / 10 % 100 / 10 % 8 == 0) {
                printf("%d\n", i);
                p++;
            }
            else if (i % 10 % 8 == 0) {
                printf("%d\n", i);
                p++;
            }
        }
    }

    return 0;
}