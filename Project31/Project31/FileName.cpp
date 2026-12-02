#include<stdio.h>
int main() {
	int i = 2, n;
	scanf_s("%d", &n);
	if (n < 2)
		printf("n不是素数\n");
	if (n = 2) {
		printf("n是素数\n");
	}
	else {
		while (i < n && n % i == 0) {
			printf("n不是素数\n");
			break;
		}
		while (i < n && n % i != 0) {
			printf("n是素数\n");
			break;
		}

	}
	return 0;
}