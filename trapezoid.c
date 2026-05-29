#include <stdio.h>
#include <math.h>
float f(float x) {
	return x*x;
}

int main() {
	float x1,x2,e;
	float I1,I0,sum,x,h;
	int i,j;
	
	printf("Enter x1,x2,e");
	scanf("%f%f%f", &x1, &x2,&e);
	i=1;
	h=x2-x1;
	I1=h*(f(x1)+f(x2))/2.0;
	printf("\n Iteration \t step size \t integral \t\n");
	printf("____________-----------------_______________");
	do{
		i=2*i;
		h=h/2.0;
		I0=I1;
		sum=0.0;
		for(j=1;j<=i/2;j++) {
			x=x1+(2*j-1)*h;
			sum=sum+f(x);
		}
		I1=I0/2.0 + h*sum;
		printf("\n%d\t%f\t%f\n", i,h,I1);
	}while(fabsf((I1-I0)/I1)>e);
	
	printf("i1 : %f\n",I1);
	printf("step : %f\n", h);
	printf("iteration : %d\n", i);
}













//#include<stdio.h>
//#include<math.h> 
//
//float f(float x) {
//	return x*x;
//}
//int main() {
//	int i, n;
//	float a,b,sum=0,h, integral,x;
//	
//	printf("Enter lower limit :");
//	scanf("%f", &a);
//	
//	printf("enter upper limit : ");
//	scanf("%f", &b);
//	
//	printf("enter number of intervals : ");
//	scanf("%d", &n);
//	
//	h=(b-a)/n;
//	
//	sum = f(a) + f(b);
//	for(i=1;i<n;i++) {
//		x = a + (i*h) ;
//		sum = sum + 2*f(x);
//	}
//	integral = sum*(h/2);
//	
//	printf("Appro : %f", integral);
//}