#include <stdio.h>
#include <stdbool.h>
#define MAX_LEN 200000

int N;
char str[MAX_LEN];
bool a[MAX_LEN] = {0};

void find_orz(int orz_position[], int *orz_num);
void calculate_worship(int worship_amount[], int range_index, int left_orz_position, int right_orz_position);
int find_max_worship_range(int value, int *range_L, int *range_R, int left_orz_position, int right_orz_position);

int main()
{
    scanf("%d", &N);
    scanf("%s", str);

    int orz_position[MAX_LEN] = {0}, worship_amount[MAX_LEN] = {0}, orz_num = 0;
    find_orz(orz_position, &orz_num);

    for (int i = 1; i < orz_num; i++)
    {
        calculate_worship(worship_amount, i - 1, orz_position[i - 1], orz_position[i]);
    }

    int max_worship, range_L, range_R;
    for (int i = 0; i < orz_num - 1; i++)
    {
        max_worship = find_max_worship_range(worship_amount[i], &range_L, &range_R, orz_position[i], orz_position[i + 1]);
    }
    printf("%d %d %d\n", max_worship, range_L, range_R);
}

void find_orz(int orz_position[], int *orz_num)
{
    for(int i ; i < N ; i++)
    {
        if(str[i] == 'o' && str[i+1] == 'r' && str[i+2] == 'z')
        {
            *orz_num += 1;
            orz_position[i] = 1;
        }
    }
}

void calculate_worship(int worship_amount[], int range_index, int left_orz_position, int right_orz_position)
{
    if(right_orz_position == 0) return;
    int type[26] = {0};
    char orz[MAX_LEN] = {0};
    int a , sum1=0 , sum2=0;
    for(int i ; i < N ; i++)
    {
        if (str[i] == 'o' && str[i + 1] == 'r' && str[i + 2] == 'z')
            orz[i] = 1;
    }
    for(int i ; i < N ; i++)
    {
        if (orz[i] == 1)
        {
            for(int i ; i < N ; i++)
            {
                type[str[i+2] - 'a']++;
                sum2++;
                if(orz[i+3] == 1) break;

            }
        }
    }
    for(int i ; i < N ; i++)
    {
        if(type[i] > 0) sum1++;
    }
    printf("%d\n",sum1);
}

int find_max_worship_range(int value, int *range_L, int *range_R, int left_orz_position, int right_orz_position)
{
}
