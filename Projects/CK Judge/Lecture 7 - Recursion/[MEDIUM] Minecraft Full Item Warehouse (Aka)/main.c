#include <stdio.h>

void detect(int item[][255] , int i , int j);
int max[255] = {0} ;
int amount = 0 , ans = 0 , original_item = 0 , detective = 0;

int main()
{
    scanf("%d",&amount);
    int item[amount][255];
    for (int i = 0 ; i < amount ; i++)
    {
        scanf("%d",&max[i]);
        if(max[i] == 0)
        {
            original_item = i + 1;
            item[i][0] = 0;
            ans += 1;
        }
        for(int j = 0 ; j < max[i] ; j++)
            scanf("%d",&item[i][j]);
        max[original_item - 1] = 1;
    }
    for (int i = 0 ; i < amount ; i++)
        detect(item , i , 0);

    printf("%d",ans);
}

void detect(int item[][255] , int i , int j)
{
    for(int j = 0 ; j < max[i] ; j++)
    {
        if(item[i][j] == 0 && detective != 0)
        {
            detective = 0;
            ans += 1;
        }
        else if(item[i][j] != 0)
        {
            detective = 1;
            detect(item , (item[i][j] - 1) , 0);
        }
    }
}

