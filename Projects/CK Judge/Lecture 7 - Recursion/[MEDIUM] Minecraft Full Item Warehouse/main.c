#include <stdio.h>

int ans=0 , N , M[20] = {0} , S[20][20] = {0}; // N=物品數量 M=需要被幾個物品合成 S=需要被那些物品合成
int idx[20] = {0,0,0,0,0,0,0,0,0,0};

void quantity(int id);

int main()
{
    scanf("%d",&N);

    for(int opt = 0 ; opt < N ; opt++)
    {
        scanf("%d",&M[opt]);

        if(M[opt] == 0)
        {
            S[opt][0] = 0;
            ans ++;
            continue;
        }

        for( ; idx[opt] < M[opt] ; idx[opt]++)
            scanf("%d",&S[opt][idx[opt]]);

        for(int i = 0 ; i < N ; i++)
            quantity(opt);
    }



}

void quantity(int opt)
{
    for(int i = 0 ; i < idx[opt] ; i++)
    {
        if(S[opt][i] != 0) ans++;
        quantity(S[opt][i]);
    }
}