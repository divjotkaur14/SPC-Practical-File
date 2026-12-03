/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 7 */
#include <stdio.h>

int main(void)
{
    int a = 12, b = 5, c;

    printf("---- Arithmetic Operators ----\n");
    printf("a + b = %d\na - b = %d\na * b = %d\na / b = %d\na %% b = %d\n",
           a + b, a - b, a * b, a / b, a % b);

    printf("\n---- Relational Operators ----\n");
    printf("a > b  : %d\na < b  : %d\na == b : %d\na != b : %d\na >= b : %d\na <= b : %d\n",
           a > b, a < b, a == b, a != b, a >= b, a <= b);

    printf("\n---- Logical Operators ----\n");
    printf("(a > 5 && b > 10) : %d\n", (a > 5 && b > 10));
    printf("(a > 5 || b > 10) : %d\n", (a > 5 || b > 10));
    printf("!(a > 5)          : %d\n", !(a > 5));

    printf("\n---- Assignment Operators ----\n");
    c = a;      printf("c = a   : %d\n", c);
    c += b;     printf("c += b  : %d\n", c);
    c -= b;     printf("c -= b  : %d\n", c);
    c *= b;     printf("c *= b  : %d\n", c);
    c /= b;     printf("c /= b  : %d\n", c);
    c %= b;     printf("c %%= b  : %d\n", c);

    printf("\n---- Increment / Decrement ----\n");
    c = 10;
    printf("c = %d\n", c);
    printf("c++ : %d\n", c++);
    printf("++c : %d\n", ++c);
    printf("c-- : %d\n", c--);
    printf("--c : %d\n", --c);

    printf("\n---- Bitwise Operators ----\n");
    printf("a & b  = %d\na | b  = %d\na ^ b  = %d\n~a     = %d\na << 1 = %d\na >> 1 = %d\n",
           a & b, a | b, a ^ b, ~a, a << 1, a >> 1);
    return 0;
}
