#include <stdio.h>

int main()
{
    int type , quantity;
    scanf("%d %d",&type,&quantity);

    if(type == 1) printf("The total price is %d dollars!\n",110 * quantity);
    else if(type == 2) printf("The total price is %d dollars!\n",150 * quantity);
    else if(type == 3) printf("The total price is %d dollars!\n",135 * quantity);
    else if(type == 4) printf("The total price is %d dollars!\n",145 * quantity);
    else printf("Wait, what?\n");
}
