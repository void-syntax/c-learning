#include <stdio.h>
int area(int length, int width) { return length * width; }
int perimeter(int length, int width) { return 2 * (length + width); }
int squareArea(int side) { return area(side, side); }
int main(void) {
    int length, width;
    if (scanf("%d%d", &length, &width) != 2 || length < 0 || width < 0) return 1;
    printf("Area: %d\nPerimeter: %d\n", area(length, width), perimeter(length, width));
    return 0;
}
