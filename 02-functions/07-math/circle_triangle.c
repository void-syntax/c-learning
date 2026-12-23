#include <stdio.h>
#include <math.h>
double circleArea(double r) { return acos(-1.0) * pow(r, 2); }
double hypotenuse(double a, double b) { return sqrt(a*a + b*b); }
int main(void) {
    double r, a, b, n;
    if (scanf("%lf%lf%lf%lf", &r, &a, &b, &n) != 4 || r < 0 || a < 0 || b < 0) return 1;
    printf("Area: %.2f\nHypotenuse: %.2f\n", circleArea(r), hypotenuse(a,b));
    printf("Ceil: %.0f Floor: %.0f Round: %.0f\n", ceil(n), floor(n), round(n));
    return 0;
}
