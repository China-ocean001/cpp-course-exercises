#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

#define PI 3.14159265

void draw_sakura(int x, int y, int radius) {
    for (int i = 0; i < 360; i++) {
        float angle = i * PI / 180;
        int x1 = x + radius * cos(angle);
        int y1 = y + radius * sin(angle);
        putchar('*');
    }
}

int main() {
    srand(time(NULL));
    int x = rand() % 80;
    int y = rand() % 24;
    int radius = rand() % 10 + 1;

    printf("\033[35m"); // 设置输出颜色为粉色
    draw_sakura(x, y, radius);
    printf("\033[0m"); // 重置输出颜色

    return 0;
}

