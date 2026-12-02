#include<stdio.h>
int main() {
	int a, b, c, t;
	printf("请输入一个三位数:\n");
	scanf_s("%d", &t);
	if (t <= 999 && t > 100) {
		printf("yes\n");
	}
	else {
		printf("no\n");
	}
	a = t / 100;
	b = t / 10 % 10;
	c = t % 10;
	if (t == a * a * a + b * b * b + c * c * c) {
		printf("该数为水仙花数");
	}
	else{
		printf("该数不是水仙花数");
	}
	return 0;
}


//`pow(x, y)` x 的 y 次方 `pow(2, 10)` = 1024 
//`sqrt(x)` 平方根（x≥0） `sqrt(16)` = 4 
//`cbrt(x)` 立方根（C99） `cbrt(27)` = 3 
//`exp(x)` e 的 x 次方 `exp(1)` ≈ 2.71828




