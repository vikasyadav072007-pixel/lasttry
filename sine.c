#include<stdio.h>
#include<math.h> 
int main() {
	
	float x, term, fact, sum=0;
	int n, i, j, sign=1;
	printf("Enter value of x (in radians) : \n");
	scanf("%f", &x);
	printf("Enter number of terms : \n");
	scanf("%d", &n);
	for ( int i=1;i<=n;i++) {
		fact=1;
		for (j=1;j<=(2*i-1);j++) {
			fact=fact*j;
		}
		term = pow(x,2*i-1)/fact;
		sum=sum+term*sign;
		sign=-sign;
	}
	printf("sum of sine series : %f", sum);
	return 0;
}