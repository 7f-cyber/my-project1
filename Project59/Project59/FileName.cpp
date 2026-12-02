#include<stdio.h>
#define n 5
int main() {
	int i, j, a[n], t;
	for (i = 0;i < n;i++)
		scanf_s("%d", &a[i]);
	for (i = 0;i < n - 1;i++) {
		for (j = 0;j < n - i - 1;j++) {
			if (a[j] > a[j + 1]) {
				t = a[j];
				a[j] = a[j + 1];
				a[j + 1] = t;
			}
		}
	}
	for (i = 0;i < n;i++)
		printf("%d", a[i]);
	return 0;
}