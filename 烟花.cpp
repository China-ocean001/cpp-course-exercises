#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void draw_firework(int x, int y, int color) {
    gotoxy(x, y);
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
    printf("*");
}

void clear_screen() {
    system("cls");
}

int main() {
    srand(time(NULL));
    int width = 80;
    int height = 25;
    int num_fireworks = 100;

    while (num_fireworks > 0) {
        int x = rand() % width;
        int y = rand() % height;
        int color = rand() % 16 + 1;
        draw_firework(x, y, color);
        Sleep(100);
        clear_screen();
        num_fireworks--;
    }

    return 0;
}

