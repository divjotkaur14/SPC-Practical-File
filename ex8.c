/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 8 */
#include <stdio.h>

int main(void)
{
    int a, b, c, big;
    int i = 65;
    float f = 7.89f;
    char ch = 'B';

    printf("Please enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    big = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, big);

    printf("\n---- Type Casting ----\n");
    printf("int %d to char       : %c\n", i, (char)i);
    printf("int %d to float      : %.2f\n", i, (float)i);
    printf("float %.2f to int    : %d\n", f, (int)f);
    printf("char '%c' to int     : %d\n", ch, (int)ch);
    printf("char '%c' to float   : %.2f\n", ch, (float)ch);
    printf("10 / 4 = %d, (float)10 / 4 = %.2f\n", 10 / 4, (float)10 / 4);
    return 0;
}
