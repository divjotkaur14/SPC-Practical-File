/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 14 */
#include <stdio.h>

int main(void)
{
    int num, i, fib1 = 0, fib2 = 1, nxt;

    printf("Please enter the number of terms: ");
    scanf("%d", &num);

    printf("Fibonacci series: ");
    for (i = 1; i <= num; i++) {
        printf("%d ", fib1);
        nxt = fib1 + fib2;
        fib1 = fib2;
        fib2 = nxt;
    }
    printf("\n");
    return 0;
}
