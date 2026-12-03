/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 30 */
#include <stdio.h>
#include <string.h>

void reverse(char *s)          /* works like strrev() */
{
    int i = 0, j = strlen(s) - 1;
    char t;
    while (i < j) {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}

int main(void)
{
    char s1[100], s2[100], s3[200];
    int opt, r;

    printf("Please enter first string : ");
    scanf(" %99[^\n]", s1);
    printf("Please enter second string: ");
    scanf(" %99[^\n]", s2);

    do {
        printf("\n------ MENU ------\n");
        printf("1. strlen - length of the strings\n");
        printf("2. strcpy - copy first string to a new string\n");
        printf("3. strcat - concatenate the strings\n");
        printf("4. strcmp - compare the strings\n");
        printf("5. strrev - reverse the first string\n");
        printf("6. Exit\n");
        printf("Please enter your choice: ");
        scanf("%d", &opt);

        switch (opt) {
            case 1:
                printf("Length of \"%s\" = %d\n", s1, (int)strlen(s1));
                printf("Length of \"%s\" = %d\n", s2, (int)strlen(s2));
                break;
            case 2:
                strcpy(s3, s1);
                printf("Copied string = %s\n", s3);
                break;
            case 3:
                strcpy(s3, s1);
                strcat(s3, s2);
                printf("Concatenated string = %s\n", s3);
                break;
            case 4:
                r = strcmp(s1, s2);
                if (r == 0)
                    printf("Both strings are equal\n");
                else if (r < 0)
                    printf("First string is smaller than second string\n");
                else
                    printf("First string is greater than second string\n");
                break;
            case 5:
                strcpy(s3, s1);
                reverse(s3);
                printf("Reverse of \"%s\" = %s\n", s1, s3);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (opt != 6);
    return 0;
}
