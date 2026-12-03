/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 19 */
#include <stdio.h>

int isPrime(int num)
{
    int i;
    if (num < 2)
        return 0;
    for (i = 2; i * i <= num; i++) {
        if (num % i == 0)
            return 0;
    }
    return 1;
}

int main(void)
{
    int lo, hi, i;

    printf("Please enter the lower and upper limit of the interval: ");
    scanf("%d %d", &lo, &hi);

    printf("Prime numbers between %d and %d are: ", lo, hi);
    for (i = lo; i <= hi; i++) {
        if (isPrime(i))
            printf("%d ", i);
    }
    printf("\n");
    return 0;
}
