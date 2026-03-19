#include <stdio.h>

int main ()
{
    double a , b , c , d , e , p;
    scanf("%lf %lf %lf %lf %lf",&a,&b,&c,&d,&e);
    p = a * b * c * d * e;
    printf("%.15lf",p);
}
