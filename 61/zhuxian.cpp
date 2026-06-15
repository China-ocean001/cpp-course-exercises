#include <stdio.h>

int common(int x, int y) {
    while (x != y) {
        if (x > y) {
            x = x / 2;
        } else if (y > x) {
            y = y / 2;
        }
    }
    if (x == y) {
        return x;
    }
}

int main() {
    int x, y;
    scanf("%d %d", &x, &y);
    int result = common(x, y);
    printf("%d\n", result);
    return 0;
}

