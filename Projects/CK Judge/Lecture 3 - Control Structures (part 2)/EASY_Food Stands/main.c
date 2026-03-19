#include <stdio.h>

int main()
{
    int stands , max , min;
    scanf("%d",&stands);
    max = min = stands;

    for(;;)
    {
        scanf("%d",&stands);
        if(stands == -1)
        {
            printf("%d",max - min);
            return 0;
        }
        else if(stands > max) max = stands;
        else if(stands < min) min = stands;
    }
}
