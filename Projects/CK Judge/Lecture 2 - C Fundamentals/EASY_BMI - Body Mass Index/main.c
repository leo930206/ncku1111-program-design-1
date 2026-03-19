#include <stdio.h>

int main()
{
    float bmi , height , weight;
    scanf("%f %f",&height,&weight);
    bmi = weight / ( (height/100) * (height/100) );
    printf("%.6f",bmi);
}
