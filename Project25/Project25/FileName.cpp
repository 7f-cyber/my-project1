#include<stdio.h>
#include<math.h>
int main() {
	float a, b, c,disc,p,q;
	scanf_s("%f %f %f", &a, &b, &c);
	disc = b * b - 4 * a * c;
	p = -b / (2 * a);
	q = sqrt(fabs(disc)) / (2 * a);
	if (disc >= 0) {
		if (disc > 0)
			printf("x1=%.2f x2=%.2f", p + q, p - q);
		else
			printf("x1=x2=%.2f",p);
	}
	else {
		printf("x1 =%.2f + % .2fi  x2 = % .2fi", p , q, p , q);
	}
	return 0;
}