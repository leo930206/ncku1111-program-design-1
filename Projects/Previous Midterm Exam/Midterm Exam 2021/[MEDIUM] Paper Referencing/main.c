#include <stdio.h>

int N , num , paper;
char idx , a[100][10000] , b[10000] , ans[1000][1000];

void number(int need , int id);

int main()
{
    scanf("%d",&N);

    while(scanf("%d ",&paper))
    {
        if(paper == 0) break;

        num = 0;

        while(1)
        {
            scanf("%c",&idx);

            if(idx == '\n')
            {
                a[paper][b[paper]] = num;
                b[paper]++;
                break;
            }
            else if(idx == ' ')
            {
                a[paper][b[paper]] = num;
                b[paper]++;
                num = 0;
            }
            else num = (num * 10) + (idx - '0');
        }
    }

    for(int i = 1 ; i <= N ; i++)
    {
        number(i , i);
        ans[i][i] = 1;
        printf("%d ->",i);
        for(int k = 1 ; k <= N ; k++)
            if(ans[i][k] == 1) printf(" %d",k);
        printf("\n");
    }
}

void number(int need , int id)
{
    for(int i = 0 ; i < b[id] ; i++)
    {
        ans[need][a[id][i]] = 1;
        number(need ,a[id][i]);
    }
}