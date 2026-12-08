/* Name: Divjot Kaur Roll No.: 2610990249 Experiment 28 */
#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex add(struct Complex x, struct Complex y)
{
    struct Complex ans;
    ans.real = x.real + y.real;
    ans.imag = x.imag + y.imag;
    return ans;
}

int main(void)
{
    struct Complex c1, c2, res;

    printf("Please enter real and imaginary part of first complex number: ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Please enter real and imaginary part of second complex number: ");
    scanf("%f %f", &c2.real, &c2.imag);

    res = add(c1, c2);

    printf("\nFirst number  = %.1f %c %.1fi\n", c1.real,
           (c1.imag < 0) ? '-' : '+', (c1.imag < 0) ? -c1.imag : c1.imag);
    printf("Second number = %.1f %c %.1fi\n", c2.real,
           (c2.imag < 0) ? '-' : '+', (c2.imag < 0) ? -c2.imag : c2.imag);
    printf("Sum           = %.1f %c %.1fi\n", res.real,
           (res.imag < 0) ? '-' : '+', (res.imag < 0) ? -res.imag : res.imag);
    return 0;
}
