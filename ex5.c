/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 5 */
#include <stdio.h>

#define COLLEGE "Chitkara University"

int globalCount = 100;               /* global variable */

int main(void)
{
    int studentAge = 19;             /* camelCase naming */
    float cgpa = 8.75f;
    char grade = 'A';
    const float PI_VALUE = 3.14159f; /* constant using const */
    int _total_marks = 450;          /* snake_case naming */

    printf("College       : %s\n", COLLEGE);
    printf("Age           : %d\n", studentAge);
    printf("CGPA          : %.2f\n", cgpa);
    printf("Grade         : %c\n", grade);
    printf("PI value      : %.5f\n", PI_VALUE);
    printf("Total marks   : %d\n", _total_marks);
    printf("Global count  : %d\n", globalCount);

    {
        int studentAge = 25;         /* local variable hides the outer one */
        printf("Inner block age : %d\n", studentAge);
    }
    printf("Outer block age : %d\n", studentAge);
    return 0;
}
