#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <windows.h>

void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int main() {
    srand(time(NULL));
    system("mode con: cols=80 lines=25");

    int i, j;
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            if (rand() % 2 == 0) {
                gotoxy(j * 8, i * 2);
                printf("万圣节快乐！");
            } else {
                gotoxy(j * 8, i * 2);
                printf("  ");
            }
        }
        Sleep(100);
        system("cls");
    }

    gotoxy(30, 10);
    printf("祝你万圣节快乐！");

    Sleep(3000);
    return 0;
}
