#include <stdio.h>

int main()
{
    int d1 , d2 , d3;
    unsigned long long int num1 = 0x38E38E38E38E3800;
    unsigned long long int num2 = 0x2AAAAAAAAAAAAAAA;
    unsigned long long int num3 = 0x1C71C71C71C71C71;
    unsigned long long int mod = 0x7CE66C50E2840000;
    unsigned long long int sum1 , sum2 , sum3 , sum;

    scanf("%d %d %d",&d1,&d2,&d3);
    sum1 = (d1 * num1) % mod;
    sum2 = (d2 * num2) % mod;
    sum3 = (d3 * num3) % mod;
    sum = ( ( (sum1 + sum2) % mod ) + sum3 ) % mod;

    printf("%lld",sum);
}
