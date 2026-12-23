#include <stdio.h>
void greeting(void) { puts("Welcome"); }
int square(int n) { return n * n; }
int main(void) {
    for (int i = 0; i < 3; ++i) greeting();
    printf("Square of 5 is %d\n", square(5));
    return 0;
}
