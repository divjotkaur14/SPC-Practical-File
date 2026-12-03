/* Name: Divjot Kaur   Roll No.: 2610990249   Experiment 27 */
#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main(void)
{
    struct Distance d1, d2, res;

    printf("Please enter first distance\n");
    printf("Feet: ");
    scanf("%d", &d1.feet);
    printf("Inch: ");
    scanf("%f", &d1.inch);

    printf("Please enter second distance\n");
    printf("Feet: ");
    scanf("%d", &d2.feet);
    printf("Inch: ");
    scanf("%f", &d2.inch);

    res.feet = d1.feet + d2.feet;
    res.inch = d1.inch + d2.inch;

    if (res.inch >= 12) {
        res.inch = res.inch - 12;
        res.feet = res.feet + 1;
    }

    printf("\nSum of distances = %d feet %.2f inch\n", res.feet, res.inch);
    return 0;
}
