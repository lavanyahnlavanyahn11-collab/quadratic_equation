//taylor series
#include <stdio.h>

int main() {
    float x, t, s = 0;
    int n, i;

    printf("Enter x (radians) and number of terms: ");
    scanf("%f %d", &x, &n);

    t = x;  // first term
    s= t;
    for (i = 1; i < n; i++) {
        s += t;
        t = -t * x * x / ((2*i + 2) * (2*i + 3));
    }

    printf("Sin(%f) ≈ %f\n", x, s);
    return 0;
}

