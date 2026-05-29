#include <stdio.h>
#include <math.h>

int main()
{
    float a1, b1, c1, d1;
    float a2, b2, c2, d2;
    float a3, b3, c3, d3;

    float x0, y0, z0;
    float x1, y1, z1;

    float e;

    // Input coefficients
    printf("Enter coefficients of equations:\n");

    scanf("%f %f %f %f", &a1, &b1, &c1, &d1);
    scanf("%f %f %f %f", &a2, &b2, &c2, &d2);
    scanf("%f %f %f %f", &a3, &b3, &c3, &d3);

    // Automatic initial guess
    x0 = d1 / a1;
    y0 = d2 / b2;
    z0 = d3 / c3;

    printf("\nAutomatic Initial Guess:\n");
    printf("x0 = %f\n", x0);
    printf("y0 = %f\n", y0);
    printf("z0 = %f\n", z0);

    // Allowed error
    printf("\nEnter allowed error: ");
    scanf("%f", &e);

    do
    {
        // Store old values
        float oldx = x0;
        float oldy = y0;
        float oldz = z0;

        // Gauss-Seidel Iteration
        x1 = (d1 - b1*y0 - c1*z0) / a1;

        y1 = (d2 - a2*x1 - c2*z0) / b2;

        z1 = (d3 - a3*x1 - b3*y1) / c3;

        // Update values
        x0 = x1;
        y0 = y1;
        z0 = z1;

        // Check error
        if (fabs(x1 - oldx) <= e &&
            fabs(y1 - oldy) <= e &&
            fabs(z1 - oldz) <= e)
        {
            break;
        }

    } while (1);

    // Display Solution
    printf("\nSolution:\n");

    printf("x = %f\n", x1);
    printf("y = %f\n", y1);
    printf("z = %f\n", z1);

    return 0;
}