/* Name: Divjot Kaur Roll No.: 2610990249 Experiment 23 */
#include <stdio.h>

int main(void)
{
    int values[50], seen[50] = {0}, num, i, j, flag = 0;

    printf("Please enter the number of elements: ");
    scanf("%d", &num);
    printf("Please enter %d integers: ", num);
    i = 0;
    while (i < num) {
        scanf("%d", &values[i]);
        i++;
    }

    printf("Duplicate elements: ");
    i = 0;
    while (i < num) {
        j = i + 1;
        while (j < num) {
            if (values[i] == values[j]) {
                if (seen[i] == 0) {
                    printf("%d ", values[i]);
                    seen[i] = 1;
                    flag = 1;
                }
                seen[j] = 1;
            }
            j++;
        }
        i++;
    }
    if (!flag)
        printf("None");
    printf("\n");
    return 0;
}
