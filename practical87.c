/* Add Two Distances using Structure */
#include <stdio.h>
struct Distance {
    int feet;
    float inch;
};
int main() {
    struct Distance d1, d2, sum;
    printf("Enter first distance (feet inch): ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter second distance (feet inch): ");
    scanf("%d %f", &d2.feet, &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if(sum.inch >= 12.0) {
        int extraFeet = (int)(sum.inch / 12.0);
        sum.feet += extraFeet;
        sum.inch -= extraFeet * 12.0;
    }
    printf("Sum of distances = %d feet %.2f inch\n", sum.feet, sum.inch);
    return 0;
}
