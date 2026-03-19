#include <stdio.h>
#define BIN 8

int main()
{

// Step1 : input

    int bingo_card[BIN][BIN] = {0};
    int i , j , host_number , sum = 0 , ans = 0;

    for(i = 0 ; i < BIN ; i++)
        for(j = 0 ; j < BIN ; j++)
            scanf("%d",&bingo_card[i][j]);     //輸入8x8的數字

    for(int k = 0 ; k < 64 ; k++)
    {
        scanf("%d", &host_number);         //輸入裁判選的64個數字

        for (i = 0 ; i < BIN ; i ++ )
            for (j = 0 ; j < BIN ; j ++ )         //如果裁判選到我們輸入的數字 就把數字設為0
                if ( host_number == bingo_card[i][j] ) bingo_card[i][j] = 0 ;
    }

// Step2 : 判斷被選到了幾排(有幾排都是0)    方法:　該排加起來如果等於0 代表該排為bingo

    for(i = 0 ; i < BIN ; i++)      // 橫排
    {
        for(j = 0 ; j < BIN ; j++)
            sum = sum + bingo_card[i][j];
        if(sum == 0) ans = ans + 1;
        sum = 0;
    }

    for(j = 0 ; j < BIN ; j++)      // 直排
    {
        for(i = 0 ; i < BIN ; i++)
            sum = sum + bingo_card[i][j];
        if(sum == 0) ans = ans + 1;
        sum = 0;
    }

    for(i = 0 ; i < BIN ; i++)      // 斜排(左上到右下)
        sum = sum + bingo_card[i][i];
    if(sum == 0) ans = ans + 1;
    sum = 0;

    for(i = 0 ; i < BIN ; i++)      // 斜排(右上到左下)
        sum = sum + bingo_card[i][(BIN-1) - i];
    if (sum == 0) ans = ans + 1;
    sum = 0;

// Step3 : 輸出

    printf("%d",ans);

}
