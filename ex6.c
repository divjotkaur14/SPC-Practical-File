/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 6 */
#include <stdio.h>

int main(void)
{
    int a = 20, b = 6;

    printf("Size of char               : %d byte(s)\n", (int)sizeof(char));
    printf("Size of unsigned char      : %d byte(s)\n", (int)sizeof(unsigned char));
    printf("Size of short int          : %d byte(s)\n", (int)sizeof(short int));
    printf("Size of int                : %d byte(s)\n", (int)sizeof(int));
    printf("Size of unsigned int       : %d byte(s)\n", (int)sizeof(unsigned int));
    printf("Size of long int           : %d byte(s)\n", (int)sizeof(long int));
    printf("Size of long long int      : %d byte(s)\n", (int)sizeof(long long int));
    printf("Size of float              : %d byte(s)\n", (int)sizeof(float));
    printf("Size of double             : %d byte(s)\n", (int)sizeof(double));
    printf("Size of long double        : %d byte(s)\n", (int)sizeof(long double));

    printf("\nSample arithmetic operations (a = %d, b = %d)\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("a / b (float) = %.2f\n", (float)a / b);
    return 0;
}
