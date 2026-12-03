/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 3 */
#include <stdio.h>

#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))
#define AREA(r) (PI * (r) * (r))

int main(void)
{
    int r = 5;

    // single-line comment: this text is ignored by the compiler
    /* multi-line comment: the statement below is commented out
       printf("This line will not be printed\n");
    */

    printf("Value of PI  = %.5f\n", PI);
    printf("Value of MAX = %d\n", MAX);
    printf("Square of %d = %d\n", r, SQUARE(r));
    printf("Area of circle of radius %d = %.2f\n", r, AREA(r));
    return 0;
}
