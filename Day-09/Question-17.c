/*
 * Q17: Write a program to find the roots of a quadratic equation and categorize them.
 *
 * Sample Test Cases:
 * Input 1: 1 -3 2
 * Output 1: Roots are real and different: 2, 1
 * Input 2: 1 -2 1
 * Output 2: Roots are real and same: 1
 * Input 3: 1 2 5
 * Output 3: Roots are complex
 */

#include <math.h>
#include <stdio.h>

int main(void) {
    double a, b, c;

    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        return 1;
    }

    if (a == 0.0) {
        printf("Not a quadratic equation\n");
        return 0;
    }

    double discriminant = b * b - 4.0 * a * c;

    if (discriminant > 0.0) {
        double root1 = (-b + sqrt(discriminant)) / (2.0 * a);
        double root2 = (-b - sqrt(discriminant)) / (2.0 * a);
        printf("Roots are real and different: %g, %g\n", root1, root2);
    } else if (discriminant == 0.0) {
        double root = -b / (2.0 * a);
        if (root == 0.0) {
            root = 0.0;
        }
        printf("Roots are real and same: %g\n", root);
    } else {
        printf("Roots are complex\n");
    }

    return 0;
}
