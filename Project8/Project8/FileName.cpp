#include <stdio.h>

int main()
{
    int a, b, c, max, min, mid;
    printf("请输入三个数\n");
    scanf_s("%d %d %d", &a, &b, &c);
    max = a;
    if (b > max)
    {
        max = b;
    }
    if (c > max)
    {
        max = c;
    }

    min = a;
    if (b < min)
    {
        min = b;
    }
    if (c < min)
    {
        min = c;
    }
    mid = a + b + c - max - min;

    printf("%d%d%d", min, mid, max);

    return 0;
}