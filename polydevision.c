#include<stdio.h>
#include<math.h>
int main() {
	int i,n,m,j;
	//n=divided degree
	// m=divisor degree
	printf("Enter degree of dividend : ");
	scanf("%d", &n);
	float a[20];
	printf("Enter coefficient of dividend : \n");
	for(i=0;i<=n;i++) {
		scanf("%f",&a[i]);
	}
	printf("Enter degree of divisor : \n");
	scanf("%d", &m);
	float b[20], q[20];
	printf("Enter coefficient of divisor : \n");
	for(i=0;i<=m;i++) {
		scanf("%f", &b[i]);
	}
	
	// initialize quotient
	for(i=0;i<20;i++) {
		q[i]=0;
	}
	// polynomial devision

	for(i=0;i<=n-m;i++) {
		q[i]=a[i]/b[0];
		
		for(j=0;j<=m;j++) {
			a[i+j]= a[i+j]-q[i]* b[j];
		}
	}
	printf("\nQuotient : \n ");
	for(i=0;i<=n-m;i++) {
		printf("%.2fx^%d", q[i], n-m-i);
		if(i!=n-m) {
			printf("+ ");
		}
	}
	
	printf("\nRemainder : \n");
	for(i=n-m;i<=n;i++) {
		printf("%.2f", a[i]);
	}
	return 0;
}