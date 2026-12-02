#include<stdio.h>

int main(void)
{
	int a, b;
	float c, d;
	char e, f;
	printf("请输入两个整数型:");
	scanf("%d %d,&a &b");
	printf("整数:%d %d\n", a, b);

	printf("请输入两个浮点型:");
	scanf("%f %f,&c &d");
	printf("浮点数:%f %f\n", c, d);

	printf("请输入两个字符型:");
	scanf("%c %c,&e &f");
	printf("字符数:%c %c", e, f);
	return 0;
}
