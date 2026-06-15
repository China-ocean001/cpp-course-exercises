#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void ghost() {
    int i, j;
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 20; j++) {
            if (rand() % 2 == 0) {
                printf(" ");
            } else {
                printf("*");
            }
        }
        printf("\n");
    }
}

int main() {
    srand(time(NULL));
    ghost();
    return 0;
}

