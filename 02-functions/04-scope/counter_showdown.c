#include <stdio.h>
int counter = 0;
int globalCount(void) { return ++counter; }
int localCount(void) { int counter = 0; return ++counter; }
int staticCount(void) { static int counter = 0; return ++counter; }
int main(void) {
    for (int i = 0; i < 3; ++i) {
        int global = globalCount(), local = localCount(), persistent = staticCount();
        printf("Global: %d, local: %d, static: %d\n", global, local, persistent);
    }
    return 0;
}
