#include <stdio.h>

int tribonacci(int n)
{
    if (n == 0)
    {
        return 0;
    }
    if (n <= 2)
    {
        return 1;
    }

    int t0 = 0;
    int t1 = 1;
    int t2 = 1;
    int t3;
    int i;

    for (i = 3; i <= n; i++)
    {
        t3 = t0 + t1 + t2;
        t0 = t1;
        t1 = t2;
        t2 = t3;
    }

    return t2;
}

int main()
{
    int n_input;
    printf("Enter the value of n (1 <= n <= 37): ");
    scanf("%d", &n_input);

    if (n_input >= 1 && n_input <= 37)
    {
        printf("T_%d = %d\n", n_input, tribonacci(n_input));
    }
    else
    {
        printf("Input is out of the valid range (1 to 37).\n");
    }

    return 0;
}
