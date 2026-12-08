/* Name: Divjot Kaur Roll No.: 2610990249 Experiment 6 */
#include <stdio.h>

int main(void)
{
    int a = 20, b = 6;

    printf("Size of char           : %zu byte(s)\n", sizeof(char));
    printf("Size of unsigned char  : %zu byte(s)\n", sizeof(unsigned char));
    printf("Size of short int      : %zu byte(s)\n", sizeof(short int));
    printf("Size of int            : %zu byte(s)\n", sizeof(int));
    printf("Size of unsigned int   : %zu byte(s)\n", sizeof(unsigned int));
    printf("Size of long int       : %zu byte(s)\n", sizeof(long int));
    printf("Size of long long int  : %zu byte(s)\n", sizeof(long long int));
    printf("Size of float          : %zu byte(s)\n", sizeof(float));
    printf("Size of double         : %zu byte(s)\n", sizeof(double));
    printf("Size of long double    : %zu byte(s)\n", sizeof(long double));

    printf("\nSample arithmetic operations (a = %d, b = %d)\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("a / b (float) = %.2f\n", (float)a / b);
    return 0;
}
