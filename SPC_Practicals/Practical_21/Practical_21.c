/* Name: Divjot Kaur Roll No.: 2610990249 Experiment 21 */
#include <stdio.h>

int globalVar = 50;               /* defined here, visible everywhere */

void counter(void)
{
    auto int a = 0;               /* auto: re-created on every call */
    static int s = 0;             /* static: retains its value */
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

void showExtern(void)
{
    extern int globalVar;         /* extern: refers to the global variable */
    printf("extern globalVar = %d\n", globalVar);
    globalVar += 10;
}

int main(void)
{
    register int i;               /* register: fast access loop counter */
    int res = 0;

    printf("---- auto and static ----\n");
    counter();
    counter();
    counter();

    printf("\n---- extern ----\n");
    showExtern();
    showExtern();

    printf("\n---- register ----\n");
    for (i = 1; i <= 5; i++)
        res += i;
    printf("Sum of first 5 numbers using register variable = %d\n", res);
    return 0;
}
