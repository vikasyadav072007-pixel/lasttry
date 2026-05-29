#include <stdio.h>

int main()
{
    int n, i, j;
    float x[10], y[10], xp, yp = 0, p;

    // Input number of points
    printf("Enter number of data points: ");
    scanf("%d", &n);

    // Input x and y values
    printf("Enter x and y values:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%f %f", &x[i], &y[i]);
    }

    // Input interpolation point
    printf("Enter value of x to find y: ");
    scanf("%f", &xp);

    // Lagrange Interpolation
    for(i=0;i<n;i++) {
    	p=1;
    	for(j=0;j<n;j++) {
    		if(i!=j) {
    			p=p*(xp-x[j])/(x[i]-x[j]);
			}
		}
		yp=yp+p*y[i];
	}
    
//    for(i = 0; i < n; i++)
//    {
//        p = 1;
//
//        for(j = 0; j < n; j++)
//        {
//            if(i != j)
//            {
//                p = p * (xp - x[j]) / (x[i] - x[j]);
//            }
//        }
//
//        yp = yp + p * y[i];
//    }

    // Output result
    printf("Interpolated value at x = %.2f is %.2f", xp, yp);

    return 0;
}