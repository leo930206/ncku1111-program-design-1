#include <stdio.h>

int main()
{
    int student , group , x , y;
    scanf("%d %d",&student,&group);

    x = student / group;
    y = student % group;

    printf("%d %d",x,y);
}
