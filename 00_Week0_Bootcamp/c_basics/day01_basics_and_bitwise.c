#include <stdio.h>

int main(void) {
    /* 1. Data type sizes & ASCII char integer behavior */
    char grade = 'A';
    int a = 7, b = 2;
    printf("sizeof(char)=%zu, sizeof(int)=%zu, sizeof(double)=%zu\n",
           sizeof(char), sizeof(int), sizeof(double));
    printf("grade='%c', ASCII=%d, next='%c'\n", grade, grade, grade + 1);

    /* 2. GATE Trap: Integer division vs explicit cast */
    float x = a / b;
    float y = (float)a / b;
    printf("7/2 (int div)=%.1f, (float)7/2=%.1f\n", x, y);

    /* 3. Bitwise checks: even/odd & power of 2 & XOR swap */
    int n = 16;
    printf("%d is %s\n", n, (n & 1) ? "Odd" : "Even");
    printf("%d is power of 2? %s\n", n, (n > 0 && (n & (n - 1)) == 0) ? "Yes" : "No");

    int p = 10, q = 25;
    p ^= q; q ^= p; p ^= q;
    printf("After XOR swap: p=%d, q=%d\n", p, q);

    /* 4. Short-circuit trap: right side does NOT run if left satisfies || */
    int s = 5, t = 0;
    if (s == 5 || ++t) {
        printf("Short-circuit check: t=%d (expected 0)\n", t);
    }
    return 0;
}
