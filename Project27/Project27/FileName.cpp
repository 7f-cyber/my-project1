#include<stdio.h>
#include<math.h>
int main() {
	int sum = 0, i = 1, j = 1, n;
	scanf_s("%d", n);
	whlie(i <= n && j <= n) {
		sum += i/j;
		i++;
		j = j + 2;

	}
	printf("%d", sum);

	



	return 0;
}