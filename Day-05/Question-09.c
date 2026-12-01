/*
 * Q9: Write a program to calculate simple and compound interest for given principal, rate, and time.
 *
 * Sample Test Cases:
 * Input 1: 1000 5 2
 * Output 1: Simple Interest=100, Compound Interest=102.5
 * Input 2: 5000 7 3
 * Output 2: Simple Interest=1050, Compound Interest=1125.76
 */

#include <math.h>
#include <stdio.h>

int main(void) {
    double principal, rate, time;

    if (scanf("%lf %lf %lf", &principal, &rate, &time) != 3) {
        return 1;
    }

    double simple_interest = (principal * rate * time) / 100.0;
    double compound_interest = principal * pow(1.0 + rate / 100.0, time) - principal;
    compound_interest = round(compound_interest * 100.0) / 100.0;

    printf("Simple Interest=%g, Compound Interest=%g\n",
           simple_interest, compound_interest);
    return 0;
}
