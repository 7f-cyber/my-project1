#include<stdio.h>
#include<math.h>
int main() {
    int N;
    int i, j;
    int a = 1, s = 0;
    scanf_s("%d", &N);
    for (i = 1;i <= N;i++) { 
        a = 1;
        for (j = 1;j <= i;j++) {
            a = a * j;
        }
        s += a;
    }
    printf("%d", s);
    return 0;
}