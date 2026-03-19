#include <stdio.h>

int main()
{
    char english;
    int number[9] , sum=0;

    for(;;)
    {
        sum=0;

        scanf("%c",&english);

        if(english == 'A' || english == 'a' || english == 'L' || english == 'l') number[0] = 0;
        else if(english == 'B' || english == 'b') number[0] = 1;
        else if(english == 'C' || english == 'c' || english == 'N' || english == 'n' || english == 'Z' || english == 'z') number[0] = 2;
        else if(english == 'D' || english == 'd' || english == 'P' || english == 'p') number[0] = 3;
        else if(english == 'E' || english == 'e' || english == 'F' || english == 'f' || english == 'Q' || english == 'q') number[0] = 4;
        else if(english == 'R' || english == 'r') number[0] = 5;
        else if(english == 'H' || english == 'h' || english == 'S' || english == 's') number[0] = 6;
        else if(english == 'I' || english == 'i' || english == 'T' || english == 't') number[0] = 7;
        else if(english == 'J' || english == 'j' || english == 'U' || english == 'u') number[0] = 8;
        else if(english == 'K' || english == 'k' || english == 'V' || english == 'v') number[0] = 9;

        for(int i = 1 ; i < 9 ; i++)
            scanf("%1d",&number[i]);
        getchar();

        for(int i = 0 ; i < 9 ; i++)
            sum += number[i] * (9-i);

        if(sum % 10 != 0)
        {
            printf("%c",english);
            for(int i = 1 ; i < 9 ; i++)
                printf("%d",number[i]);
            printf(" is the imposter!!!\n");
            return 0;
        }
    }
}
