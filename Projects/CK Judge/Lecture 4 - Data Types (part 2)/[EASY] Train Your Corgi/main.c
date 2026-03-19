#include <stdio.h>

typedef int Strength;
typedef int Obedience;

#define INIT_STRENGTH 50         //體力值初始值
#define INIT_OBEDIENCE 20        //服從度初始值

#define STRENGTH_EAT 5           //餵食:增加體力值
#define OBEDIENCE_EAT 2          //餵食:降低服從度

#define STRENGTH_TRAIN 4         //訓練:降低體力值
#define OBEDIENCE_TRAIN 5        //訓練:增加服從度

#define LEARN_STRENGTH 55        //體力值<=55時 ,
#define LEARN_OBEDIENCE 28       //服從度>=28時 , 成功訓練 , 服從度變成20

int main()
{
    int strength=50 , obdience=20 , train=0 , i , j;
    char pokemon;

    for(;;)
    {
        pokemon = getchar();

        if(strength <= 55 && obdience >= 28)
        {
            train ++;
            obdience = 20;
        }

        if(pokemon == 'e')
        {
            strength += 5;
            obdience -= 2;
        }
        if(pokemon == 't')
        {
            strength -= 4;
            obdience += 5;
        }
        if (pokemon == '\n')
        {
            if(train >= 5) printf("Yes");
            if(train < 5) printf("No");
            return 0;
        }
    }
}
