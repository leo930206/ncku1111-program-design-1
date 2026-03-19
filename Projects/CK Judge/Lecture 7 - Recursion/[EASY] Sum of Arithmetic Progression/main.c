#include <stdio.h>

int a_1, a_n, d;

int sum();

int main()
{
    scanf("%d %d %d", &a_1, &a_n, &d);
    printf("%d", sum());
    return 0;
}

int sum(int a_i)
{
    int n;
    n = ( (a_n - a_1) / d) + 1;
    return ( (a_n + a_1) * n) / 2;
}