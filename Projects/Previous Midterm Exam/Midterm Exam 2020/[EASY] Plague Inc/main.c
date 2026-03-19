#include <stdio.h>

int main()
{
    double R , num = 1;
    int N;
    scanf("%lf %d",&R,&N);

    for(int i = 0 ; i < N ; i++)
    {
        num *= R;
    }

    printf("%d",(int)num);
}
