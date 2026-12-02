#include<stdio.h>
#define n 5
int main() {
	int a[n], i, j, t;
	for (i = 0;i < n;i++)
		scanf_s("%d", &a[i]);
	for (i = 0;i < n - 1;i++) {
		for (j = i + 1;j < n;j++) {
			if (a[i] > a[j]) {
				t = a[i];
				a[i] = a[j];
				a[j] = t;
			}
				
		}
	}
	for (i = 0;i < n;i++)
		printf("%8d", a[i]);
	return 0;
}