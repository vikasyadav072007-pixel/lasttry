#include<stdio.h> 
#include<math.h> 
float f(float x) {
	return x*x*x-x-4;
}
float df(float x) {
	return 3*x*x-1;
}

int main() {
	float x0,x1,e;
	float i;
	// auto find initial guess
	for(i=-10;i<11;i++) {
		if(f(i)*f(i+1)<0) {
			x0=(i+(i+1))/2;
			printf("\nroot lies in interval : [%f, %f] \n", i, (i+1));
			printf("Initial guess : %.3f", x0);
			break;
		}
	}
	printf("\nEnter allowed error : \n");
	scanf("%f", &e);

	do{
	//formula 
		x1=x0-(f(x0)/df(x0));
		x0=x1;
	}while(fabs(f(x1))>e);

	printf("\nroot : %.3f", x1);
}

