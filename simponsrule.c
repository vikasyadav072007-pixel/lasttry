#include <stdio.h>
#include <math.h>

// Function definition
double f(double x)
{
    return 1.0 / (1.0 + x * x);
}

int main()
{
    double x1, x2, e;

    // User Inputs
    printf("Enter lower limit (x1): ");
    scanf("%lf", &x1);

    printf("Enter upper limit (x2): ");
    scanf("%lf", &x2);

    printf("Enter error tolerance (e): ");
    scanf("%lf", &e);

    // Initial setup
    int i = 2;

    double h = (x2 - x1) / i;

    // Initial Simpson calculation
    double S1, S2, S4;
    double I_old, I_new;
    double relative_error;

    S1 = f(x1) + f(x2);

    S4 = f(x1 + h);

    S2 = 0.0;

    I_old = 0.0;

    I_new = (h / 3.0) * (S1 + 4.0 * S4);

    // Iterative loop
    do
    {
        I_old = I_new;

        // Double intervals
        i = i * 2;

        h = (x2 - x1) / i;

        S2 = 0.0;

        S4 = 0.0;

        // Internal points
        for(int j = 1; j < i; j++)
        {
            double x = x1 + j * h;

            if(j % 2 == 0)
            {
                S2 = S2 + f(x);
            }
            else
            {
                S4 = S4 + f(x);
            }
        }

        // Simpson formula
        I_new = (h / 3.0) *
                (
                 S1
                 + 2.0 * S2
                 + 4.0 * S4
                );

        // Relative error
        relative_error = fabs((I_new - I_old) / I_new);

    } while(relative_error > e);

    // Output
    printf("\n--- Results ---\n");

    printf("Approximate Integral Value = %lf\n", I_new);

    printf("Final Number of Intervals (i) = %d\n", i);

    printf("Relative Error = %e\n", relative_error);

    return 0;
}




//#include<stdio.h>
//#include<math.h>
//float f(float x) {
//	return x*x;
//}
//int main() {
//	int i,n;
//	float a,b,sum,h,x,integral;
//	
//	printf("Enter lower limit : ");
//	scanf("%f", &a);
//	
//	printf("Enter upper limit : ");
//	scanf("%f", &b);
//	
//	printf("Enter number of interval : ");
//	scanf("%d", &n);
//	
//	h=(b-a)/n;
//	if(n%2!=0) {
//		printf("Number of interval must be even ..");
//		return 0;
//	}
//	sum=f(a)+f(b);
//	for(i=1;i<n;i++) {
//		
//		x=a+i*h;
//		if(i%2==0) {
//			sum+=2*f(x);
//		}
//		else {
//			sum+=4*f(x);
//		}
//	}
//	integral = (h/3)*sum;
//	
//	printf("Approx. integral : %f", integral);
//	return 0;
//}