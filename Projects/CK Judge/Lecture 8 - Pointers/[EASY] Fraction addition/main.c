#include <stdio.h>
void fraction_adder(int a_numerator, int a_denominator, int b_numerator,
                    int b_denominator, int *c_numerator_ptr, int *c_denominator_ptr);
int main() {
    int a_numerator, a_denominator, b_numerator, b_denominator;
    scanf("%d%d%d%d", &a_numerator, &a_denominator, &b_numerator, &b_denominator);
    int c_numerator, c_denominator;
    fraction_adder(a_numerator, a_denominator, b_numerator, b_denominator, &c_numerator,&c_denominator);
    printf("%d/%d\n", c_numerator, c_denominator);

}
void fraction_adder(int a_numerator, int a_denominator, int b_numerator,
                    int b_denominator, int *c_numerator_ptr, int *c_denominator_ptr)
{
    int temp_num , temp_denom;
    temp_num = a_numerator * b_denominator + b_numerator * a_denominator;
    temp_denom = a_denominator * b_denominator;
    for(int i = 2 ; i*i <= temp_num && i*i <= temp_denom ; i++)
    {
        if(temp_num % i == 0 && temp_denom % 2 == 0)
        {
            temp_num /= 2;
            temp_denom /= 2;
            i--;
        }
    }
    *c_numerator_ptr = temp_num;
    *c_denominator_ptr = temp_denom;
}