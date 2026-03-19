#include <stdio.h>

    int main()
    {
        long long unsigned int N = 0;
        int d1, d2, d3, d4, amount;

        scanf("%lld%d%d%d%d",&N ,&d1 ,&d2 ,&d3 ,&d4);
        amount = d1 + d2 + d3 + d4;
        long long unsigned int st[5] = {0 ,
                                        (N >> 24) ,
                                        ((N >> 16) ^ ((N >> 24)<<8)) ,
                                        ((N >> 8) ^ ((N >> 16)<<8)) ,
                                        (N ^ ((N >> 8)<<8))};
        long long unsigned int temp;

    temp = ((st[d1] ^ st[d2]) << 24);
    temp += ((st[d2] & st[d3]) << 16);
    temp += ((st[d3] | st[d1]) << 8);
    temp += ((~st [d4]) ^ ((~st [d4]) >> 8 << 8));
    temp = ((temp >> amount) | ((((temp >> amount) << amount) ^ temp) << (32 - amount)));
    temp = ((temp >> 16) ^ (((temp >> 16) << 16) ^ temp));
    printf("%d", temp);
    return 0;
}