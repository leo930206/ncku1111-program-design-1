#include <stdio.h>

int main() {
    int d1,d2,d3,d4,d5,d6;
    int playerHP=100 , dragonHP=100;

    while (playerHP > 0 && dragonHP > 0) {
        scanf("%d %d %d %d %d %d", &d1, &d2, &d3, &d4, &d5, &d6);

        if ((d1 + d2 + d3) % 2 == 1) {
            if (d6 > d5 && d5 > d4) dragonHP-=25;
            else if (d4 % 2 == d5 % 2 || d5 % 2 == d6 % 2) dragonHP-=5;
        }
        else if ((d1 + d2 + d3) % 2 == 0) {
            if (d5 - d4 > d6 || d4 - d5 > d6) playerHP-=15;
            else if (d4 + d5 != d6) playerHP-=5;
        }

        if (playerHP <= 0) {
            printf("Dragon wins");
            return 0;
        }
        else if (dragonHP <= 0) {
            printf("Player wins");
            return 0;
        }
    }
}