/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 26 */
#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main(void)
{
    struct Student s[50];
    int num, i;

    printf("Please enter the number of students: ");
    scanf("%d", &num);

    for (i = 0; i < num; i++) {
        printf("\nPlease enter details of student %d\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf(" %49[^\n]", s[i].name);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\n%-10s %-20s %-10s\n", "Roll No", "Name", "Marks");
    printf("-----------------------------------------\n");
    for (i = 0; i < num; i++)
        printf("%-10d %-20s %-10.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
