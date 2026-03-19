#include <stdio.h>

int main()
{
    int  total_grade=0 , credit=0 , i , j;
    float sum=0 , grade=0;
    char GPA[100];

    for(i = 0 ; ; i++)
    {
        GPA[i] = getchar();
        if(GPA[i] == '\n') break;
    }

    for(j = 0 ; j <= i ; j++)
    {
        if(GPA[j] >= '0' && GPA[j] <= '9' || GPA[j] == '\n')
        {
            sum += (credit * grade);
            total_grade += credit;
            credit = GPA[j] - 48;
        }
        else if (GPA[j] == 'A') grade = 4;
        else if (GPA[j] == 'B') grade = 3;
        else if (GPA[j] == 'C') grade = 2;
        else if (GPA[j] == 'F') grade = 0;
        else if (GPA[j] == '+') grade += 0.3;
        else if (GPA[j] == '-') grade -= 0.3;
    }
    printf("%.2f",sum/total_grade);
}