#include <stdio.h>

int main()
{
    int k , idx=0;
    char c[100000] , input , a_or_d, ans;

    scanf("%d\n", &k);
    k = k % 26;
    scanf("%c\n", &a_or_d);

    for(;;)
    {
        scanf("%c", &input);
        if (input == '\n') break;

        c[idx] = input;
        idx++;
    }

    for(int i = 0 ; i < idx ; i++)
    {
        if( c[i] >= 'a' && c[i] <= 'z' )
        {
            if(c[i] + k > 127)
            {
                c[i] -= 'z' + 1;
                c[i] += k;
                c[i] += 'a';

                if(a_or_d == 'a') k++;
                else if(a_or_d == 'd') k--;
                k = k % 26;
                continue;
            }
            c[i] += k ;
            if( c[i] > 'z' ) c[i] = 'a' + ( c[i] - 'z' - 1 );
            if( c[i] < 'a' ) c[i] = 'z' - ( 'a' - c[i] - 1 );
        }
        else if( c[i] >= 'A' && c[i] <= 'Z' )
        {
            c[i] += k;
            if( c[i] > 'Z' ) c[i] = 'A' + ( c[i] - 'Z' - 1 );
            if( c[i] < 'A' ) c[i] = 'Z' - ( 'A' - c[i] - 1 );
        }
        else continue;
        if(a_or_d == 'a') k++;
        else if(a_or_d == 'd') k--;
        k = k % 26;
    }
    for(int i = 0 ; i < idx ; i++) printf("%c",c[i]);
}