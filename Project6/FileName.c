#include <stdio.h>

int main()
{
    int n;
    int a;
    int b;
    int c;
    printf("请输入一个三位数:");
    scanf("%d", &n);
    a = n / 100;
    b = n / 10 % 10;
    c = n % 10;
    printf("%d,%d,%d", a, b, c);

    return 0;
}
