#include <stdio.h>

int main()
{
    int a=0 , b=0 , x , y , z;
    char EAN[12];

    for(int i = 0 ; i < 12 ; i++)
        scanf("%c",&EAN[i]);

    for(int j = 1 ; j < 12 ; j += 2)
        a += (EAN[j]-48);

    for(int k = 0 ; k < 12 ; k += 2)
        b += (EAN[k]-48);

    x = a*3 + b;
    y = x - 1;
    z = y % 10;

    printf("%d",9-z);
}
