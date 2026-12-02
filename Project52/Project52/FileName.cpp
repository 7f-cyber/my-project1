#include<stdio.h>
#include<math.h>
#define m 5
int main() {
	int a[m], i;
	float sum = 0, p;
	printf("输入%d个数\n", m);
	for (i = 0;i < m;i++) {
		scanf_s("%d", &a[i]);
		sum += a[i];
	}
	p = sum / m;
	printf("%.2f\n", p);
	return 0;
}