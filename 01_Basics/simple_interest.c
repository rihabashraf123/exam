#include <stdio.h>
int main(void) {
    float p, r, t;
    printf("Enter principal, rate and time: ");
    scanf("%f%f%f", &p, &r, &t);
    printf("Simple interest = %.2f\n", (p*r*t)/100);
    return 0;
}
