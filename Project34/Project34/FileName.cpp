//百鸡问题
// 共100元买100只鸡，有多少种组合
//gongji :4  muji :3.5  xiaoji :0.25
#include<stdio.h>
int main() {
	int i, j, k,m = 1;
	for (i = 0;i <= 25;i++) {
		for (j = 0;j <= 30;j++)
			for (k = 0;k <= 100;k++)
				if (4 * i + 3 * j + 0.25 * k == 100 && i + j + k == 100) {
					printf("gongji=%d muji=%d xiaoji=%d\n", i, j, k);
					m = 1;
				}
				else {
					m = 0;
				}
	}
	if (m == 0)
		printf("没有了");
	return 0;
}