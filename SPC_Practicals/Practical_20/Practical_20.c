/* Name: Divjot Kaur Roll No.: 2610990249 Experiment 20 */
#include <stdio.h>

long long factorial(int num);
int isPrime(int num);
void swap(int *x, int *y);

int main(void)
{
    int num, a, b;

    printf("Please enter a number for factorial: ");
    scanf("%d", &num);
    printf("Factorial of %d = %lld\n", num, factorial(num));

    printf("\nPlease enter a number to check prime: ");
    scanf("%d", &num);
    if (isPrime(num))
        printf("%d is a prime number\n", num);
    else
        printf("%d is not a prime number\n", num);

    printf("\nPlease enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swapping : a = %d, b = %d\n", a, b);
    return 0;
}

long long factorial(int num)
{
    long long f = 1;
    int i;
    for (i = 2; i <= num; i++)
        f *= i;
    return f;
}

int isPrime(int num)
{
    int i;
    if (num < 2)
        return 0;
    for (i = 2; i * i <= num; i++)
        if (num % i == 0)
            return 0;
    return 1;
}

void swap(int *x, int *y)
{
    int tmp = *x;
    *x = *y;
    *y = tmp;
}
