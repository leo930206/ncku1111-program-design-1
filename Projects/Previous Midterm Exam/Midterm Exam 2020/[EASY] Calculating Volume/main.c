#include <stdio.h>
#include <math.h>

int main()
{
    int mode;
    scanf("%d",&mode);

    if(mode == 1)
    {
        double lenght ,volume ;
        scanf("%lf",&lenght);
        volume = lenght * lenght * lenght;
        printf("%.2f",volume);
        return 0;
    }

    if(mode == 2)
    {
        double lenght ,width ,height ,volume;
        scanf("%lf %lf %lf",&lenght ,&width ,&height);
        volume = lenght * width * height;
        printf("%.2f",volume);
        return 0;
    }

    if(mode == 3)
    {
        double radius ,height ,volume;
        scanf("%lf %lf",&radius ,&height);
        volume = 3.14 * radius * radius * height;
        printf("%.2f",volume);
        return 0;
    }

    if(mode == 4)
    {
        double lenght ,volume ,two;
        scanf("%lf",&lenght);
        two = sqrt(2);
        volume = two/12 * lenght * lenght * lenght;
        printf("%.2f",volume);
        return 0;
    }
}
