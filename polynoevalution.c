#include<stdio.h> 
#include<math.h>
int main() {
	int n, i;
	float x, sum=0;
	printf("Enter degree of the polynomial : \n");
	scanf("%d", &n);
	float a[n+1];
	printf("Enter the coefficient : \n");
	for( i=0;i<=n;i++) {
		scanf("%f", &a[i]);
	}
	printf("Enter the value of x : \n");
	scanf("%f", &x);
	
	//polynomial evalution
	for(i=0;i<=n;i++) {
		sum=sum + a[i]* pow(x,i);
	}
	
	printf("value of the polynomial : %f", sum);
}