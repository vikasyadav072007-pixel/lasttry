#include<stdio.h> 
#include<math.h>

int main() {
	int n, i, j, sign=1;
	float x, term,fact,  sum=0;
	printf("Enter value of x (in radians) :\n");
	scanf("%f", &x);
	printf("Enter number of terms : \n");
	scanf("%d", &n);
	for(i=0;i<n;i++) {
		fact =1;
		for(j=1;j<=2*i;j++) {
			fact=fact*j;
		}
		term=pow(x, 2*i)/fact;
		sum=sum+term*sign;
		sign=-sign;
	}
	printf("sum of cosine series : %f", sum);
	return 0;
}