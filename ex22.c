/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 22 */
#include <stdio.h>

int main(void)
{
    int marks[50], num, i, j, total = 0, big, small;
    int A[3][3], B[3][3], C[3][3];

    /* Part 1: marks of students */
    printf("Please enter number of students: ");
    scanf("%d", &num);
    printf("Please enter the marks of %d students: ", num);
    for (i = 0; i < num; i++)
        scanf("%d", &marks[i]);

    big = small = marks[0];
    for (i = 0; i < num; i++) {
        total += marks[i];
        if (marks[i] > big) big = marks[i];
        if (marks[i] < small) small = marks[i];
    }
    printf("Total   = %d\n", total);
    printf("Average = %.2f\n", (float)total / num);
    printf("Highest = %d\n", big);
    printf("Lowest  = %d\n", small);

    /* Part 2: matrix addition */
    printf("\nPlease enter elements of first 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &A[i][j]);
    printf("Please enter elements of second 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &B[i][j]);

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            C[i][j] = A[i][j] + B[i][j];

    printf("Sum of the matrices:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%4d", C[i][j]);
        printf("\n");
    }
    return 0;
}
