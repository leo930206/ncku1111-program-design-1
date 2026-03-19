#include <stdio.h>

int main()
{
    int N , S , sum=0;
    scanf("%d",&N);

    for(int i = 0 ; i < N ; i++)
    {
        scanf("%d",&S);
        sum += S;
        if(sum % S == 0)
            printf("%d %d\n",sum,S);
    }
}
