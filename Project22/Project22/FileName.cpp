#include<stdio.h>
int main() {
    int a, b, c, t;
    scanf_s("%d", t);
    a = t / 100;
    b = t / 10 % 10;
    c = t % 10;
    t = c * 100 + b * 10 + a;
    printf("%d", t);
    if (b == 0 && c == 0) {
        t == c;
    }
    if (b == 0) {
        t == c * 10 + a;
    }
    if (c == 0) {
        t == c * 10 + b;
    }
    return 0;
}