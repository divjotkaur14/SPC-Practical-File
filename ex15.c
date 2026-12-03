/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 15 */
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char ch;
    int num;

    /* (i) Vowel or consonant */
    printf("Please enter an alphabet: ");
    scanf(" %c", &ch);
    if (!isalpha(ch)) {
        printf("%c is not an alphabet\n", ch);
    } else {
        switch (tolower(ch)) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("%c is a vowel\n", ch);
                break;
            default:
                printf("%c is a consonant\n", ch);
        }
    }

    /* (ii) Positive, negative or zero */
    printf("\nPlease enter a number: ");
    scanf("%d", &num);
    switch ((num > 0) - (num < 0)) {
        case 1:
            printf("%d is positive\n", num);
            break;
        case -1:
            printf("%d is negative\n", num);
            break;
        case 0:
            printf("The number is zero\n");
            break;
    }
    return 0;
}
