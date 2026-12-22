# C Function Pointers: "Operation Selector"
Create four functions (add, sub, mul, divide), then store them in an array of function pointers. Let the user pick an operation by index (0 to 3) and call it through the pointer. Bonus: write void apply(int a, int b, int (*op)(int, int)) that accepts a function pointer as a parameter.
