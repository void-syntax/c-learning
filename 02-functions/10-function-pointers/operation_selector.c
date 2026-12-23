#include <stdio.h>
typedef int (*Operation)(int, int);
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int divide(int a, int b) { return a / b; }
void apply(int a, int b, Operation op) { printf("%d\n", op(a,b)); }
int main(void) {
    Operation ops[] = {add, sub, mul, divide};
    int index, a, b;
    puts("0 Add  1 Subtract  2 Multiply  3 Divide");
    if (scanf("%d%d%d", &index, &a, &b) != 3 || index < 0 || index > 3) return 1;
    if (index == 3 && b == 0) { puts("Division by zero"); return 1; }
    apply(a, b, ops[index]);
    return 0;
}
