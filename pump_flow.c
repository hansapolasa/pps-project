#include <stdio.h>
#include <math.h>

int main()
{
    double a, b, c, D;
    double t1, t2, duration;
    int found = 0;

    printf("Enter a, b and c: ");

    if (scanf("%lf%lf%lf", &a, &b, &c) != 3)
    {
        printf("Invalid input\n");
        return 0;
    }

    if (fabs(a) > 50000 ||
        fabs(b) > 50000 ||
        fabs(c) > 50000)
    {
        printf("Input out of range\n");
        return 0;
    }

    if (a == 0)
    {
        printf("Not a quadratic equation\n");
        return 0;
    }

    D = b * b - 4.0 * a * c;

    if (D < 0)
    {
        printf("No real roots\n");
        printf("Pump must not water the field\n");
        return 0;
    }

    t1 = (-b + sqrt(D)) / (2.0 * a);
    t2 = (-b - sqrt(D)) / (2.0 * a);

    if (t1 >= 0 && t1 <= 60)
    {
        duration = t1;
        found = 1;
    }

    if (t2 >= 0 && t2 <= 60)
    {
        if (found == 0 || t2 < duration)
        {
            duration = t2;
            found = 1;
        }
    }

    if (found == 1)
    {
        printf("Shortest duration = %.2f\n", duration);
        printf("Watering permitted\n");
    }
    else
    {
        printf("No feasible duration\n");
        printf("Pump must not water the field\n");
    }

    return 0;
}