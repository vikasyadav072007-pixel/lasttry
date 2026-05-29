#include<stdio.h> 
float f(float x, float y) {
	return x+y;
}

int main() {
	
	float x1,y1,h,xf;
	float s1,s2,x2,y2;
	float x3, y3p, y3c,s3;
	
	printf("Enter x1,y1,h,xf");
	scanf("%f %f %f %f", &x1,&y1,&h,&xf);
	printf("\n  x\t\ty\n");
	printf("%f\t%f\n",x1,y1);
	
//	first iteration
	s1=f(x1,y1);
	x2=x1+h;
	y2=y1+h*s1; // predictor step for next itn
	s2=f(x2,y2);
	y2=y1+h*(s1+s2)/2.0; // corrector stepp
	
//	main loop 

	while(x2 <xf) {
		printf("\n%f\t%f\n", x2,y2);
		s2=f(x2,y2);
		y3p=y2 + h*s2;
		x3=x2+h;
		s3=f(x3,y3p);
		y3c=y2+ h*(s3+s2)/2.0;
		x2=x3;
		y2=y3c;
		
	
	return 0;
}