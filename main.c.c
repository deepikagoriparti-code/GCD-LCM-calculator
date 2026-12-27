#include <stdio.h>

int main()
{
    int a, b, x, y, rem, gcd, lcm;

    printf("Enter two positive numbers: ");
    scanf("%d %d", &a, &b);

    if (a <= 0 || b <= 0)
    {
        printf("Please enter positive numbers.");
        return 0;
    }

    x = a;
    y = b;

    while (y != 0)
    {
        rem = x % y;
        x = y;
        y = rem;
    }

    gcd = x;
    lcm = (a / gcd) * b;

    printf("GCD (HCF) = %d\n", gcd);
    printf("LCM = %d\n", lcm);

    return 0;
}