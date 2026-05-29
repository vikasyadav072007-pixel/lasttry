#include<stdio.h> 
int main() {
	float a,b,c,p,q,r,x,y;
	printf("Enter coefficient of first equation : ");
	scanf("%f %f %f", &a, &b, &c);
	printf("Enter coefficient of second equation : \n");
	scanf("%f %f %f", &p, &q,&r);
	if(a==0) {
		printf("solution are not possible..");
	}
	else {
		y = (a*r-p*c)/(q*a-p*b);
		x=(c-b*y)/a;
		printf("x and y : %f , %f", x, y);
	}
	
	return 0;
}