#include <stdio.h>

int main() {
    float x, y, h1 = 0, h2;
    scanf("%f", &x);

    for (int i = 0 ; i < 5 ; i++) {
        h2 = 0.9 * x + 0.1 * h1 + -51;
        y = -0.98 * h2 + 153;
        printf("%.1f ", y);
        x = y;
        h1 = h2;
    }

    return 0;
}