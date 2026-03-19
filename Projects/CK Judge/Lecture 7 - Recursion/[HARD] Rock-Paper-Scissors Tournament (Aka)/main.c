#include <stdio.h>
#include <math.h>

int run = 0;
char player[1025];
char BS[11];
int ID[1025];
int player_amount;

void one_pk_one(int run , int turn , int a);

int main()
{
    for(int i = 1 ; i <= 1024 ; i++)
        ID[i] = i;

    scanf("%d",&player_amount);  //輸入玩家數量

    getchar();
    for(int i = 1 ; i <= player_amount ; i++)  //輸入每個玩家出的拳 rsp
        player[i] = getchar();

    for(int i = 0 ; i < player_amount ; i++)   //計算出要進行幾個回合 用log2
    {
        if(pow(2,i) == player_amount)
        {
            run = i;
            break;
        }
    }

    getchar();
    for(int i = 1 ; i <= run ; i++)
        BS[i] = getchar();

    getchar();

    int turn = 1;
    int a = 1;
    one_pk_one(run , turn , a);
}

void one_pk_one(int run , int turn , int a)
{
    if(run == 0)
        printf("%d",ID[1]);

    a = pow(2 , turn - 1);

    for(int i = 1 ; i <= player_amount ; i += (2*a))
    {
        if(player[i] == 's' && player[i+a] == 'r')
        {
            player[i] = player[i+a];
            ID[i] = ID[i+a];
        }
        else if(player[i] == 'r' && player[i+a] == 's');
        else if(player[i] == 'p' && player[i+a] == 's')
        {
            player[i] = player[i+a];
            ID[i] = ID[i+a];
        }
        else if(player[i] == 's' && player[i+a] == 'p');
        else if(player[i] == 'r' && player[i+a] == 'p')
        {
            player[i] = player[i+a];
            ID[i] = ID[i+a];
        }
        else if(player[i] == 'p' && player[i+a] == 'r');
        else
        {
            if(BS[turn] == 'b')
            {
                player[i] = player[i+a];
                ID[i] = ID[i+a];
            }
        }
        printf("shape[%d] = %c\n",i,player[i]);
        printf("shape[%d] = %c\n",i+a,player[i+a]);
        printf("ID[%d] = %d\n",i,ID[i]);
        printf("ID[%d] = %d\n",i+a,ID[i+a]);
        printf("\n");
    }
    if(run != 0)
    {
        run--;
        turn++;
        one_pk_one(run , turn , a);
    }
}