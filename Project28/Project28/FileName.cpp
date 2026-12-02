#include<stdio.h>
#include<math.h>
int main() {
	double sum = 0;
	int	i = 1, n;
	scanf_s("%d", &n);
	while(i <= n){
		sum += pow(-1, i - 1) * i / (2 * i - 1);
		i++;
	}
	printf("%.3f", sum);
	return 0;
}