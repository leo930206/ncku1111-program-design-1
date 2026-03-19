#include<stdio.h>
#include<stdlib.h>

int array[1500];
int maxChandy( int size) ;
int main()
{
    int size = 0;
    scanf("%d", &size);
    for(int i = 0 ; i < size; ++i)
        scanf("%d", &array[i]);
    printf("%d\n", maxChandy( size));
    return 0;
}

int maxChandy(int size)
{
    int count=0;
    for(int j = 0 ; j < size ; j += 2)
    {
        if(array[j+1] > array[j])
        {
            count += array[j+1];
            j++;
        }
        else count += array[j];
        printf("j = %d , count = %d\n",j,count);
    }
    return count;
}