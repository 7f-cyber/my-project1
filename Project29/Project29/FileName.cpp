#include<stdio.h>
#include<math.h>
int main() {
    int A, B, i;
    int sum = 0;
    scanf_s("%d %d", &A, &B);
    while (i > A && i < B) {
        sum += A + B + i;
        i++;
    }
    printf("%5d", i);
    printf("Sum = %d", sum);
    return 0;
}