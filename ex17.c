/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 17 */
#include <stdio.h>

int main(void)
{
    int i, j;

    for (i = 1; i <= 6; i++) {
        for (j = 1; j <= 6; j++)
            printf("%-4d", i * j);
        printf("\n");
    }
    return 0;
}
