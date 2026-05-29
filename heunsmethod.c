#include<stdio.h>
#include<math.h>
// Function definition dy/dx = f(x,y)
float f(float x, float y) {
	return x+y;
}

int main() {
	float x0,y0,h,xn;
	float yp,yc;
	float x;
	
	printf("initial value of x : ");
	scanf("%f", &x0);
	printf("Initial value of Y : ");
	scanf("%f", &y0);
	printf("Enter step size h : ");
	scanf("%f", &h);
	
	printf("Enter final value of x : ");
	scanf("%f", &xn);
	printf("\n\tx\ty\n");
	x=x0;
	while(x0<xn) {
		// predictor 
		printf(" \n %f\t%f \n", x0,y0);
		yp=y0+h*f(x0,y0);
		
		yc=y0 + (h/2)*(f(x0,y0) + f(x0+h,yp));
		
		// updates values
		y0=yc;
		x0=x0+h;
	}
	printf("Value of y at x = %f is %f", xn, y0);
}