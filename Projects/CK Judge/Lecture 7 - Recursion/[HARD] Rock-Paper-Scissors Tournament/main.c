#include <stdio.h>
#include <stdlib.h>
#include <math.h>

char player_number[1025] , player_shape[1025];
char bigger_or_smaller[10];
int N ;

int PK(int round , int x , int y);

int main ()
{
    for (int i = 1; i <= 1024; i++)    //給予玩家1~1024編號
        player_number[i] = i;

    scanf("%d", &N);    //輸入有幾個玩家
    getchar();

    for(int i = 1 ; i <= N ; i++)      //輸入每個玩家出的拳 rsp
        scanf("%c", &player_shape[i]);
    getchar();

    int round = log2(N);         //計算出要進行幾個回合 用log2

    for(int i = 1 ; i <= round ; i++)       //輸入bigger或是smaller
        scanf("%c",&bigger_or_smaller[i]);
    getchar();

    int x = 1 , y = 1;               //x是幾回合的意思
    PK(round , x , y);               //判斷誰贏，誰進入到下個回合
}

int PK(int round , int x , int y)            //判斷誰贏，誰進入到下個回合 : 假如1跟2比，1贏了就把2變成1(此時編號1和2的資料都是1)，而如果2贏了就把1變成2(此時編號1和2的資料都是2)
{
    if(round == 0)
    {
        printf("%d",player_number[1]);
        exit(0);
    }

    y = 1;
    for(int i = 1 ; i < x ; i++)
        y = y * 2;

    for(int i = 1 ; i <= N ; i = i + (2*y) )
    {
//////////////////////////////////////////////////////////////
        if(player_shape[i] == 's' && player_shape[i+y] == 'r')
        {
            player_shape[i] = player_shape[i+y];
            player_number[i] = player_number[i+y];
        }
        else if(player_shape[i+y] == 's' && player_shape[i] == 'r')
        {
            player_shape[i+y] = player_shape[i];
            player_number[i+y] = player_number[i];
        }
//////////////////////////////////////////////////////////////
        else if(player_shape[i] == 's' && player_shape[i+y] == 'p')
        {
            player_shape[i+y] = player_shape[i];
            player_number[i+y] = player_number[i];
        }
        else if(player_shape[i+y] == 's' && player_shape[i] == 'p')
        {
            player_shape[i] = player_shape[i+y];
            player_number[i] = player_number[i+y];
        }
//////////////////////////////////////////////////////////////
        else if(player_shape[i] == 'r' && player_shape[i+y] == 's')
        {
            player_shape[i+y] = player_shape[i];
            player_number[i+y] = player_number[i];
        }
        else if(player_shape[i+y] == 'r' && player_shape[i] == 's')
        {
            player_shape[i] = player_shape[i+y];
            player_number[i] = player_number[i+y];
        }
//////////////////////////////////////////////////////////////
        else if(player_shape[i] == 'r' && player_shape[i+y] == 'p')
        {
            player_shape[i] = player_shape[i+y];
            player_number[i] = player_number[i+y];
        }
        else if(player_shape[i+y] == 'r' && player_shape[i] == 'p')
        {
            player_shape[i+y] = player_shape[i];
            player_number[i+y] = player_number[i];
        }
//////////////////////////////////////////////////////////////
        else if(player_shape[i] == 'p' && player_shape[i+y] == 's')
        {
            player_shape[i] = player_shape[i+y];
            player_number[i] = player_number[i+y];
        }
        else if(player_shape[i+y] == 'p' && player_shape[i] == 's')
        {
            player_shape[i+y] = player_shape[i];
            player_number[i+y] = player_number[i];
        }
//////////////////////////////////////////////////////////////
        else if(player_shape[i] == 'p' && player_shape[i+y] == 'r')
        {
            player_shape[i+y] = player_shape[i];
            player_number[i+y] = player_number[i];
        }
        else if(player_shape[i+y] == 'p' && player_shape[i] == 'r')
        {
            player_shape[i] = player_shape[i+y];
            player_number[i] = player_number[i+y];
        }
//////////////////////////////////////////////////////////////
        else if(bigger_or_smaller[x] == 'b')
        {
            player_shape[i] = player_shape[i+y];
            player_number[i] = player_number[i+y];
        }
        else if(bigger_or_smaller[x] == 's')
        {
            player_shape[i+y] = player_shape[i];
            player_number[i+y] = player_number[i];
        }
//////////////////////////////////////////////////////////////
    }
    x++;
    round--;
    PK(round , x , y);   //繼續進行下一回合
}
