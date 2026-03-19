#include <stdio.h>

int main()
{
    unsigned long long int N , temp=0;
    unsigned long long int temp1 , temp2 , temp3 , temp4;
    unsigned long long int clear0 = 0x000000FF;
    int d1 , d2 , d3 , d4 , sum;
    scanf("%lld",&N);
    scanf("%d %d %d %d",&d1,&d2,&d3,&d4);

    temp1 = ( N >> (4-d1)*8 ) & clear0;
    temp2 = ( N >> (4-d2)*8 ) & clear0;
    temp3 = ( N >> (4-d3)*8 ) & clear0;
    temp4 = ( N >> (4-d4)*8 ) & clear0;

    temp += ( temp1 ^ temp2 ) << 24;
    temp += ( temp2 & temp3 ) << 16;
    temp += ( temp3 | temp1 ) << 8;
    temp += ( ~temp4 & clear0 ) ;

    sum = d1 + d2 + d3 + d4;
    temp = ( temp >> sum ) | ( temp << (32-sum) );

    temp = ( (temp & 0xFFFF0000) >> 16 ) ^ ( temp & 0x0000FFFF );

    printf("%lld",temp);
}
