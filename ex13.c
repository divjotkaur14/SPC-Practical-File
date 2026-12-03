/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 13 */
#include <stdio.h>

int main(void)
{
    int num, tmp, d, cnt = 0, reversed_num = 0;

    printf("Please enter a number: ");
    scanf("%d", &num);

    tmp = num;
    if (tmp == 0)
        cnt = 1;
    while (tmp != 0) {
        d = tmp % 10;
        reversed_num = reversed_num * 10 + d;
        cnt++;
        tmp = tmp / 10;
    }

    printf("Number of digits in %d = %d\n", num, cnt);
    printf("Reverse of %d = %d\n", num, reversed_num);
    return 0;
}
