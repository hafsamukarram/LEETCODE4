#include <stdio.h>

int climbStairs(int n)
{
    if (n <= 2)
    {
        return n;
    }
    int a = 1;
    int b = 2;
    int i;
    for (i = 3; i <= n; i++)
    {
        int t = b;
        b = a + b;
        a = t;
    }
    return b;
}

int main()
{
    int n;
    printf("Enter n (1-45): ");
    scanf("%d", &n);
    printf("%d\n", climbStairs(n));
    return 0;
}
