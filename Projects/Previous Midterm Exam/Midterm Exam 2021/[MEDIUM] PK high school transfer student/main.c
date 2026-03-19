#include <stdio.h>

int main()
{
    int N , new_len , len, ans=0;
    char new_student[30];
    char student[30];

    scanf("%d",&N);
    scanf("%d ",&new_len);

    for(int i = 0 ; i < new_len ; i++)
    {
        new_student[i] = getchar();
        if(new_student[i] >= 'A' && new_student[i] <= 'Z') new_student[i] += ('a' - 'A');
    }

    for(int i = 0 ; i < N ; i++)
    {
        scanf("%d ",&len);
        for(int j = 0 ; j < len ; j++)
        {
            student[j] = getchar();
            if(student[j] >= 'A' && student[j] <= 'Z') student[j] += ('a' - 'A');
        }

        int mn = new_len;
        if( len < mn ) mn = len;

        int sum=0;

        for(int j = 0 ; j < mn ; j++)
        {
            if (student[j] > new_student[j])
            {
                sum = 1;
                break;
            }
            else if (student[j] < new_student[j])
            {
                sum = 2;
                break;
            }
        }

        if(sum == 2) ans++;
        else if(sum == 0 && new_len > len) ans++;
    }
    printf("%d\n",ans+1);
}
