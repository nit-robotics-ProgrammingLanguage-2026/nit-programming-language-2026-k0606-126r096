#include <stdio.h>

int main(void)
{
    double distance_limit;
    const double gravity = 3.71;
    double distance = 0.0;
    double velocity = 0.0;
    double time;

    if (scanf("%lf", &distance_limit) != 1) {
        return 1;
    }

    if (distance_limit < 0.0) {
        printf("NG");
        return 0;
    }

    for (time = 0.0; distance < distance_limit; time += 0.1) {
        velocity = gravity * time;
        distance = gravity * time * time / 2.0;
    }

    printf("%.3f", velocity);
    return 0;
}