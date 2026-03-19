#include <stdio.h>

int main()
{
    int number , k=0;
    char name[50];
    scanf("%d",&number);

    for(int i = 0 ; ; i++)
    {
        name[i] = getchar();
        if(i == 0)
        {
            if(name[i] >= 'a' && name[i] <= 'z') printf("%c",name[i] - 32);
            else if (name[i] >= 'A' && name[i] <= 'Z') printf("%c",name[i]);
        }

        else if(i != 0)
        {
            if(name[i] >= 'a' && name[i] <= 'z') printf("%c",name[i]);
            else if(name[i] >= 'A' && name[i] <= 'Z') printf("%c",name[i] + 32);

            else if(name[i] == ' ')
            {
                printf(" ");
                i = 0;
                continue;
            }

            else if(name[i] == ',' || name[i] == '.' || name[i] == ';')
            {
                printf("\n");
                k++;
                i = 0;
                if(k == number) return 0;
                continue;
            }
        }
    }
}
