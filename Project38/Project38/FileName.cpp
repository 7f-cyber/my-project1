#include<stdio.h>
int main() {
	int m, n, i, j;
	scanf_s("%d %d", &m, &n);// m < n
	for (i = m - 1;i >= 1;i--) {
		if (m % i == 0 && n % i == 0) {
			printf("最大公因数=%d", i);
			break;
		}
	}
	for (j = n;j <= m * n;j++) {
		if (j % m == 0 && j % n == 0) {
			printf("最大公倍数=%d", j);
			break;
		}
	}
	return 0;
}