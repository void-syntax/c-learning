#include <stdio.h>
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int divide(int a, int b) { return a / b; }
int power(int base, int exp) {
    int result = 1;
    while (exp-- > 0) result *= base;
    return result;
}
int main(void) {
    int choice, a, b;
    while (1) {
        puts("1 Add  2 Subtract  3 Multiply  4 Divide  5 Power  0 Exit");
        if (scanf("%d", &choice) != 1 || choice == 0) break;
        if (choice < 1 || choice > 5) { puts("Invalid choice"); continue; }
        if (scanf("%d%d", &a, &b) != 2) break;
        if (choice == 4 && b == 0) { puts("Division by zero"); continue; }
        if (choice == 5 && b < 0) { puts("Use a nonnegative exponent"); continue; }
        int result = 0;
        switch (choice) {
            case 1: result = add(a,b); break;
            case 2: result = sub(a,b); break;
            case 3: result = mul(a,b); break;
            case 4: result = divide(a,b); break;
            case 5: result = power(a,b); break;
        }
        printf("%d\n", result);
    }
    return 0;
}
