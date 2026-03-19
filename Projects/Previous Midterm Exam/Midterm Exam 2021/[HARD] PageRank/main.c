#include <stdio.h>

int main()
{
    int k;
    char c , a_or_d , ans;

    scanf("%d",&k);
    scanf("%c",&a_or_d);

    for(int i = 0 ; ; i++)
    {
        scanf("%c",&c);

        if(c == '\n')
            return 0;

        else if(c >= 'a' && c <= 'z')
        {
            ans = c + (k+i);
            printf("%c",ans);
        }
        else if(c >= 'A' && c <= 'Z')
        {
            ans = c + (k+i);
            printf("%c",ans);
        }

        else printf("c",c);
    }
}
