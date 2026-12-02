#include<stdio.h>
int main() {
    int d;
    double c;
    scanf_s("%d", &d);
    if (d > 50) {
        c = 50 * 0.53 + (d - 50) * 0.58;
    }
    else {
        c = d * 0.53;
    }
    printf("cost=%.2f", c);
    return 0;
}