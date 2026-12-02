#include <stdio.h>

int main()
{
    int n;
    int a;
    int b;
    int c;
    printf("请输入一个三位数:");
    scanf_s("%d", &n);
    a = n / 100;
    b = n / 10 % 10;
    c = n % 10;
    printf("百位%d,十位%d,个位%d\n", a, b, c);

    int m, c1, c2, c3,c4;
    printf("请输入一个四位数;");
    scanf_s("%d",&m);
    c1 = m / 1000;
    c2 = m / 100 % 10;
    c3 = m / 10 % 10;
    c4 = m % 10;
    printf("千位%d,百位%d,十位%d,个位%d", c1, c2, c3, c4);


    return 0;
}