/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 18 */
#include <stdio.h>

int main(void)
{
    int i, num, res = 0, a = 0, b = 1, nxt;

    /* (a) First 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        nxt = a + b;
        a = b;
        b = nxt;
    }

    /* (b) Sum of even numbers till N */
    printf("\n\n(b) Please enter N: ");
    scanf("%d", &num);
    for (i = 2; i <= num; i += 2)
        res += i;
    printf("    Sum of even numbers up to %d = %d\n", num, res);

    /* (c) break, continue and goto */
    printf("\n(c) Using continue (skip 5) and break (stop at 8): ");
    for (i = 1; i <= 10; i++) {
        if (i == 5)
            continue;
        if (i == 8)
            break;
        printf("%d ", i);
    }

    printf("\n    Using goto: ");
    i = 1;
loop:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto loop;
    }
    printf("\n");
    return 0;
}
