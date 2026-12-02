#include<graphics.h>
#include<conio.h>
int main() {
	initgraph(640, 480);
	line(0, 0, 640, 480);
	circle(320, 240, 100);
	rectangle(100, 100, 300, 200);
	_getch();
	closegraph();
	return 0;
}