#include<stdio.h> 
#include<math.h>
float f(float x)
{
    return 1.0 / (1.0 + x * x);
}
int main() {
	float x1,x2,e;
	float s1,s2,s4,x,h;
	int i,j;
	float io,in;
	printf("enter x1,x2,e");
	scanf("%f%f%f", &x1,&x2,&e);
	
	i=2;
	s1=f(x1)+f(x2);
	h=(x2-x1)/i;
	s4=f(x+h);
	s2=0;
	io=0;
	in=(h/3)*(s1 + 4*s4);
	
	do{
		io=in;
		i=2*i;
		h=(x2-x1)/i;
		s2=0;
		s4=0;
		for(j=1;j<i;j++) {
			x=x1 + j*h;
			if(j%2==0) {
				s2+=f(x);
			}
			else {
				s4+=f(x);
			}
		}
		
		in=(h/3)* (s1+ 4*s4+2*s2);
	}while(fabs((in-io)/in)>e);
	
	printf("I : %f\n", in);
	printf("iteration : %d\n", i);
	printf("step : %f\n", h);
	return 0;
	
}
