#include <stdio.h>
#include <stdlib.h>

#define MAX_DEG 10

typedef struct {
    int deg;
    float coef[MAX_DEG + 1];
} poly;

void disp_poly(poly p) {
    for (int i = 0; i < p.deg; i++) {
        printf("%.2f x^%d + ", p.coef[i], i);
    }
    printf("%.2f x^%d\n", p.coef[p.deg], p.deg);
}

poly readpoly(void) {
    poly p;
    printf("Enter the degree (0-%d): ", MAX_DEG);
    scanf("%d", &p.deg);
    if (p.deg < 0 || p.deg > MAX_DEG) {
        printf("Invalid degree, defaulting to 0.\n");
        p.deg = 0;
    }
    printf("Enter %d coefficients (from degree 0 to %d):\n", p.deg + 1, p.deg);
    for (int i = 0; i <= p.deg; i++) {
        scanf("%f", &p.coef[i]);
    }
    return p;
}

int main(void) {
    poly p = readpoly();
    printf("Polynomial: ");
    disp_poly(p);
    return 0;
}
