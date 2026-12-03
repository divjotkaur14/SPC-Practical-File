/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 12 */
#include <stdio.h>

int main(void)
{
    int num, tmp, d, digits = 0, j, pw, res = 0;

    printf("Please enter a number: ");
    scanf("%d", &num);

    for (tmp = num; tmp > 0; tmp /= 10)      /* cnt the digits */
        digits++;

    for (tmp = num; tmp > 0; tmp /= 10) {
        d = tmp % 10;
        pw = 1;
        for (j = 1; j <= digits; j++)
            pw *= d;
        res += pw;
    }

    if (res == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}
