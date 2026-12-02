#include<stdio.h>
int Count(int num) {
    int i, p = 0;
    for (i = 0;i <= num;i++) {
        if (i % 13 == 0 || i % 17 == 0) {
            p++;
            if (p > 10)
                break;

        }
    }
    return p;
}
int main() {
    int K, sum = 0, i;
    scanf_s("%d", &K);
    for (i = 1;i <= 10;i++) {
        sum += Count(K);
        printf("%d\n", sum);
    }
    
    return 0;
}