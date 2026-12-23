#include <stdio.h>
static inline int maximum(int a, int b) { return a > b ? a : b; }
static inline int isPositive(int n) { return n > 0; }
#define MAX(a, b) ((a) > (b) ? (a) : (b))
int main(void) {
    for (int i = 0, n; i < 10 && scanf("%d", &n) == 1; ++i)
        printf("Max with zero: %d, positive: %d, macro: %d\n",
               maximum(n, 0), isPositive(n), MAX(n, 0));
    return 0;
}
/* Functions evaluate each argument once; the macro can evaluate one twice. */
