#include<stdio.h>
int getmax(int a, int b) {
	int max;
	max = a > b ? a : b;
	return max;
}

 int getMax(int a,int b,int c) {
	int Max;
	Max = a > b ? a : b;
	Max = a > c ? a : b;
	Max = b > c ? b : c;
	return Max;
}

int main() {
	int a, b, c;
	int result;
	scanf_s("%d %d %d", &a, &b, &c);
	result = getMax(a,b,c);
	printf("%d", result);
	return 0;

}