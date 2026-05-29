#include<stdio.h>
#include<math.h>
float f(float x) {
	return x*x*x;
}

int main() {
	float a,b;
	float p,q, I=0;
	printf("Enter a and b : ");
	scanf("%f %f", &a, &b);
	
	float x[5]={-0.9061,-0.5384,0,0.5384,0.9361
	};
	float r[5]= {.2396,.4786,.5688,.4786,.2369};
	p=(a+b)/2.0;
	q=(b-a)/2.0;
	for(int i=0;i<5;i++) {
		float ti=f(p+q*x[i]);
		I=I+r[i]*ti;
	}
	I=I*q;
	printf("Integrall : %f", I);
	
}


//#include <stdio.h>
//
//// Define the function to be integrated: f(x) = x^3
//double f(double x) {
//    return x * x * x;
//}
//
//int main() {
//    double a, b;
//    double p, q, I;
//    
//    // Gauss-Legendre 5-point weights (Ri) and roots/abscissas (xi)
//    // Using standard, highly accurate mathematical constants
//    double x[5] = {
//        -0.9061798459386640,
//        -0.5384693101056831,
//         0.0,
//         0.5384693101056831,
//         0.9061798459386640
//    };
//    
//    double R[5] = {
//        0.2369268850561891,
//        0.4786286704993665,
//        0.5688888888888889,
//        0.4786286704993665,
//        0.2369268850561891
//    };
//
//    // 1. Read lower and upper limits
//    printf("Enter the lower limit (a): ");
//    if (scanf("%lf", &a) != 1) return 1;
//    
//    printf("Enter the upper limit (b): ");
//    if (scanf("%lf", &b) != 1) return 1;
//
//    // 5 & 6. Midpoint and scaling factor calculations
//    p = (a + b) / 2.0;
//    q = (b - a) / 2.0;
//
//    // 7. Initialize Integral sum
//    I = 0.0;
//
//    // 8-11. Integration loop
//    for (int i = 0; i < 5; i++) {
//        double t_i = f(p + q * x[i]);
//        I = I + R[i] * t_i;
//    }
//
//    // 12. Final scaling
//    I = q * I;
//
//    // 13. Output the result
//    printf("\nThe value of the integral is: %lf\n", I);
//    return 0;
//}