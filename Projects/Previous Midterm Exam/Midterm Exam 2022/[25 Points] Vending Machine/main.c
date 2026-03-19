#include <stdio.h>

int main()
{
    int n , number , quantity , earn=0;
    int beverage[31];

    for(int i = 1 ; i <= 30 ; i++)
            beverage[i] = 10;

    scanf("%d",&n);

    for(int i = 1 ; i <= n ; i++)
    {
        scanf("%d %d",&number,&quantity);

        beverage[number] -= quantity;
        if(beverage[number] < 0) beverage[number] = 0;
    }

    for(int i = 1 ; i <= 3 ; i++)
    {
        for(int j = 1 ; j <= 10 ; j++)
            printf("%d ",beverage[( (i-1) * 10 ) + j]);
        printf("\n");
    }

    for(int i = 1 ; i <= 30 ; i++)
    {
        if(i >= 1 && i <= 10)
            earn += (10 - beverage[i]) * 10;
        else if(i >= 11 && i <= 20)
            earn += (10 - beverage[i]) * 20;
        else if(i >= 21 && i <= 30)
            earn += (10 - beverage[i]) * 30;
    }

    printf("Earned: $%d",earn);
}
