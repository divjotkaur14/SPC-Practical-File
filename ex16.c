/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 16 */
#include <stdio.h>

int main(void)
{
    int i, j, row_cnt = 6;

    printf("Pattern (a)\n");
    for (i = 1; i <= row_cnt; i++) {
        for (j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }

    printf("\nPattern (b)\n");
    for (i = 1; i <= row_cnt; i++) {
        for (j = 1; j <= row_cnt - i; j++)
            printf(" ");
        for (j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }
    return 0;
}
