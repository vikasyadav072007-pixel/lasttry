#include<stdio.h> 
#include<math.h> 

int main(){
	int i,j,k,n;
	float a[10][10], x[10], sum,factor;
	printf("Enter number of variables :\n");
	scanf("%d", &n);
	printf("\nenter matrix coefficient : \n");
	for(i=0;i<n;i++) {
		for(j=0;j<=n;j++) {
			scanf("%f",&a[i][j]);
		}
	}
	
	for(i=0;i<n-1;i++) {
		for(k=i+1;k<n;k++) {
			factor=a[k][i]/a[i][i];
			for(j=0;j<=n;j++) {
				a[k][j]-=factor*a[i][j];
			}
		}
	}
	
	for(i=n-1;i>=0;i--) {
		sum=0;
		for(j=i+1;j<n;j++) {
			sum=sum+a[i][j]*x[j];
		}
		x[i]=  (a[i][n]-sum)/a[i][i];
	}
	
//	//forward elimination
//	for(i=0;i<n-1;i++) {
//		for(k=i+1;k<n;k++) {
//			factor=a[k][i]/a[i][i];
//			for(j=0;j<=n;j++) {
//				a[k][j]=a[k][j]-factor*a[i][j];
//			}
//		}
//	}
//	
//	//back substitution 
//	
//	for(i=n-1;i>=0;i--) {
//		sum=0;
//		for(j=i+1;j<n;j++) {
//			sum=sum+a[i][j]*x[j];
//		}
//		x[i] = (a[i][n]-sum)/a[i][i];
//	}
//	
	printf("Solution : \n");
	for(i=0;i<n;i++) {
		printf("%0.2f ", x[i]);
	}
}