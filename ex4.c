/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 4 */
#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float m1, m2, m3, total, average;

    printf("Please enter name: ");
    scanf(" %49[^\n]", name);
    printf("Please enter age: ");
    scanf("%d", &age);
    printf("Please enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    average = total / 3;

    printf("\n------ Student Details ------\n");
    printf("%-15s: %s\n", "Name", name);
    printf("%-15s: %d\n", "Age", age);
    printf("%-15s: %.2f\n", "Subject 1", m1);
    printf("%-15s: %.2f\n", "Subject 2", m2);
    printf("%-15s: %.2f\n", "Subject 3", m3);
    printf("%-15s: %.2f\n", "Total", total);
    printf("%-15s: %.2f\n", "Average", average);
    return 0;
}
