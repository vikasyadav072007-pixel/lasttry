#include<stdio.h>
#include<math.h>
float f(float x, float y) {
	return -x*y;
}

int main() {
	float x1,y1,h,xf;
	float s1,y2,s2,xn,yn;
	x1=0.0;
	y1=1.0;
	h=0.1;
	xf=0.2;
	printf("x\t\t y \n");
	
	printf("--------------------\n");
	while (x1<=xf) {
		printf("\n %.4lf,   %.4lf\n", x1,y1);
		s1=f(x1,y1);
		xn=x1 + (h/2.0);
		yn= y1 + (h/2.0)*s1;
		s2= f(xn,yn);
		y2 = y1 + h*s2;
		x1=x1+h;
		y1=y2;
	}
	return 0;
}