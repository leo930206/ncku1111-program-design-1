#include <stdio.h>

int main()
{
    int hour_current , minute_current , N;
    int number , hour_depature , minute_depature , time;
    int ans_time=10000 , ans_number , x;

    scanf("%d:%d",&hour_current,&minute_current);
    scanf("%d",&N);

    for(int i = 0 ; i < N ; i++)
    {
        scanf("%d %d:%d %d",&number,&hour_depature,&minute_depature,&time);
        if(hour_depature < hour_current || hour_depature == hour_current && minute_depature < minute_current)
            continue;
        x = ( ((hour_depature - hour_current) * 60) +
            ( (hour_depature == hour_current) ? (minute_depature - minute_current) : (minute_depature) )
            + time);

        if(x < ans_time)
        {
            ans_time = x;
            ans_number = number;
        }
    }

    printf("%d",ans_number);
}
