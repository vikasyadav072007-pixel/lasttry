#include<stdio.h>
#include<math.h>

float f(float x, float y) {
	return x+y;
}
int main() {
	float k1,k2,k3,k4;
	float x0,y0,xn,h;
	float x,y1;
	
	printf("Enter initial value of x : ");
	scanf("%f", &x0);
	printf("Enter initial value of y : ");
	scanf("%f", &y0);
	printf("Enter step size h : ");
	scanf("%f", &h);
	printf("Enter final value of x : ");
	scanf ("%f", &xn);
	
//	x=x0;
	while(x0<xn) {
		k1=h*f(x0,y0);
		k2=h*f((x0 + (h/2)) , (y0 + k1/2));
		k3 = h * f((x0 + (h/2)),(y0+k2/2));
		k4 = h * f((x0+h), (y0+k3));
		y1= y0 + (1.0/6)* (k1+ 2*k2 + 2*k3 + k4);
		x0+=h;
		y0=y1;
	}
	printf("Value of y at x = %f is %f", xn, y0);
	return 0;
}