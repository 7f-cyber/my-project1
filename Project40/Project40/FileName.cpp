//判断1000以内的水仙花数
#include<stdio.h>
#include<math.h>
int main() {
	int e, f, g;
	for (e = 0;e <= 9;e++) {
		for (f = 0;f <= 9;f++) {
			for (g = 0;g <= 9;g++) {
				if (pow(g, 3) + pow(f, 3) + pow(e, 3) == e * 100 + f * 10 + g)
					printf("%d\n", e * 100 + f * 10 + g);
			}
		}

	}
	return 0;
}