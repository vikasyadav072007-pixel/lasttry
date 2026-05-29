#include<stdio.h> 
#include<math.h>

float f(float x) {
	return x*x*x-x -4;
}

int main(){
	float a,b,e,c;
	int i;
	// auto find int
	for(i=-10;i<11;i++) {
		a=i;
		b=i+1;
		if(f(a)*f(b)<0) {
			printf("suitable interval : [%.2f,%.2f] ", a,b);
			break;
		}
	}
	if(f(a)*f(b)>0) {
		printf("not found suitable interval .");
		return 0;
	}
	printf("Enter allowed error of margin : ");
	scanf("%f", &e);
	int count=0;
	do{
		c=(a*f(b)-b*f(a))/(f(b)-f(a));
		if(f(c)*f(a)<0) {
			b=c;
		}
		else{
			a=c;
		}
		count+=1;
	}while(fabs(f(c))>e);
	
	printf("Root : %f", c);
	printf("count : %d", count);
	return 0;
}