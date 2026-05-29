#include<stdio.h> 
#include<math.h> 
float f(float x) {
	return x*x*x-x-4;
}
int main() {
	float a,b,e,c; 
	int i;
	// auto find interval
	for(i=-10;i<=10;i++) {
		a=i;
		b=i+1;
		if(f(a)*f(b) < 0) {
			printf("Root will lie in interval : [%.2f,%.2f] ", a,b);
			break;
		}
	}
	if(f(a)*f(b) > 0) {
			printf("suitable interval not found. ");
			return 0;
		}
	printf("enter allowed error : ");
	scanf("%f", &e);
	// bisection method
	
	do{
		c=(a+b)/2;
		if(f(a)*f(c)<0) {
			b=c;
		}
		else{
			a=c;
		}
	}while(fabs(f(c))>e);
		
	printf("final root : %.3f", c);
	return 0;
}