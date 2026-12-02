#include<stdio.h>
int main(){
	int a, b, m;
	char t;
	scanf_s("%d %c %d",&a,&t,1,&b);
	if (t == '+') {
		m = a + b;
	}
	else if (t == '-') {
		m = a - b;
	}
	else if (t == '*') {
		m = a * b;
	}
	else if (t == '/') {
		m = a / b;
	}
	else if (t == '%') {
		m = a % b;
	}
	else {
		printf("error");
		return 0;//不加这个会有程序报错
	}
	printf("%d",m);
	return 0;
	}