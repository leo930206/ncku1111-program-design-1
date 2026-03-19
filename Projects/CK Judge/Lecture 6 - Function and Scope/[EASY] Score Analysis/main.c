#include <stdio.h>

int main()
{
    int student , group , B , A , group1=0 , group2=0 , group3=0;
    scanf("%d",&student);

    int score[student];
    for(int i = 0 ; i < student ; i++)
        scanf("%d",&score[i]);

    scanf("%d",&group);

    for(int i = 0 ; i < group ; i++)
    {
        scanf("%d %d",&B,&A);
        for(int j = 0 ; j < student ; j++)
        {
            if(score[j] < B) group1++;
            else if(score[j] >= B && score[j] < A) group2++;
            else if(score[j] >= A) group3++;
        }
        printf("%d %d %d\n",group1,group2,group3);
        group1 = group2 = group3 = 0;
    }
}