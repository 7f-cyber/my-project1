Console.WriteLine("Hello, World!");
#include <stdio.h>
int main(void)
{
    int a, b;
    float c, d;
    char e, f;
    printf("输整数");
    scanf("%d %d", &a, &b);
    printf("输浮点数");
    scanf("%f %f", &c, &d);
    printf("输字符");
    scanf(" %c %c", &e, &f);
    printf("%d %d\n", a, b);
    printf("%f %f\n", c, d);
    printf("%c %c\n", e, f);
    return 0;
}