/* Name: Divjot Kaur Roll No.: 2610990249 Experiment 9 */
#include <stdio.h>
#include <math.h>

int main(void)
{
    float u, a, t, V, S;
    float b, c, T;
    float p, H;

    /* (i) V = u + at  and  (ii) S = ut + 1/2at^2 */
    printf("Please enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    printf("(i)  V = u + at          = %.2f\n", V);
    printf("(ii) S = ut + 1/2at^2     = %.2f\n", S);

    /* (iii) T = 2*a + sqrt(b) + 9c */
    printf("\nPlease enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);

    /* (iv) H = sqrt(b^2 + p^2) */
    printf("\nPlease enter b and p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("(iv) H = sqrt(b^2 + p^2)  = %.2f\n", H);
    return 0;
}
