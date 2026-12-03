/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 29 */
#include <stdio.h>

struct Employee {
    int id;
    char name[30];          /* array within structure */
    float salary[3];        /* array within structure: 3 months salary */
    float total;
};

int main(void)
{
    struct Employee emp[5];     /* array of structure */
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("\nPlease enter details of employee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf(" %29[^\n]", emp[i].name);
        emp[i].total = 0;
        for (j = 0; j < 3; j++) {
            printf("Salary of month %d: ", j + 1);
            scanf("%f", &emp[i].salary[j]);
            emp[i].total += emp[i].salary[j];
        }
    }

    printf("\n%-5s %-15s %-10s %-10s %-10s %-10s\n",
           "ID", "Name", "Month 1", "Month 2", "Month 3", "Total");
    printf("----------------------------------------------------------------\n");
    for (i = 0; i < 5; i++) {
        printf("%-5d %-15s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            printf(" %-10.2f", emp[i].salary[j]);
        printf(" %-10.2f\n", emp[i].total);
    }
    return 0;
}
