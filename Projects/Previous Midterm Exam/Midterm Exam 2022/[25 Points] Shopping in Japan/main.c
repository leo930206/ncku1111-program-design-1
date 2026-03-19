#include <stdio.h>
#include <math.h>

int main()
{
    int x , ans;
    float x2019 , x2022;
    scanf("%d",&x);

    x2019 = x;
    x2022 = x;

    if(x < 5000)
    {
        x2019 = x2019 * (1 + 0.08);
        x2022 = x2022 * (1 + 0.1);
    }

    float tw2019 = lround(x2019 * 0.2966);
    float tw2022 = lround(x2022 * 0.2178);

    if(tw2022 >= tw2019) ans = lround(tw2022 - tw2019);
    else if(tw2022 < tw2019) ans = lround(tw2019 - tw2022);

    printf("%d",ans);
}
