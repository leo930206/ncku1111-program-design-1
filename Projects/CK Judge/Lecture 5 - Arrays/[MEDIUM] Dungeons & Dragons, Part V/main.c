/*
 一個鎖有6個數字，每個都是0~9
 第一步 : 將所有數字設成0
 第二步 : 擲骰子d1和d2(最高分別為6和8)75次，每次骰完 如果d2是奇數則d1個數字要往下轉一圈(加1)
                                              如果d2是偶數則d1個數字要往上轉一圈(減1)
 input  : 每行輸入2個數字d1和d2 共輸入75行
 output : 6位數字的密碼(空隔間格)
*/

#include <stdio.h>

int main()
{
    int lock[] = {0,0,0,0,0,0,0};
    int d1 , d2;

    for(int i = 0 ; i < 75 ; i++)
    {
        scanf("%d %d",&d1,&d2);           //注意: 骰子範圍就是0~9

        if(d2 % 2 == 1)
        {
            lock[d1] += 1;
            if(lock[d1] == 10) lock[d1] = 0;
        }
        else if(d2 % 2 == 0)
        {
            lock[d1] -= 1;
            if(lock[d1] == -1) lock[d1] = 9;
        }
    }
    for(int i = 1 ; i <= 6 ; i++)
        printf("%d ",lock[i]);
}
