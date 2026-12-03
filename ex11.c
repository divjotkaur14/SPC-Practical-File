/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 11 */
#include <stdio.h>

int main(void)
{
    int num, i = 1, res = 0;

    printf("Please enter the value of n: ");
    scanf("%d", &num);

    while (i <= num) {
        res = res + i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d\n", num, res);
    return 0;
}
