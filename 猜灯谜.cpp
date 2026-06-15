#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main() {
    char answers[5][10] = {"灯笼", "元宵", "猜谜", "花灯", "汤圆"}; // 灯谜答案
    char guesses[10]; // 用户输入的答案
    int attempts = 0; // 猜错次数

    int random_num; // 随机数
    srand(time(0)); // 初始化随机数种子
    printf("元宵节猜灯谜游戏开始！\n");

    for (int i = 0; i < 5; i++) {
        printf("请猜一个与元宵节相关的字谜：\n");

        while (1) {
            printf("请输入你的答案：");
            if (fgets(guesses, sizeof(guesses), stdin) == NULL) {
                printf("无法读取输入，请重新尝试。\n");
                continue;
            }
            guesses[strcspn(guesses, "\n")] = '\0'; // 去除换行符

            if (strlen(guesses) == 0) {
                printf("输入不能为空，请重新尝试。\n");
                continue;
            }

            if (strcmp(guesses, answers[i]) == 0) {
                int random_number = rand() % 90000 + 10000; // 生成一个五位随机数
                printf("恭喜你，猜对了！答案是：%s,兑换码：%d\n", answers[i], random_number);
                attempts = 0; // 重置猜错次数
                break;
            } else {
                attempts++;
                printf("很遗憾，猜错了，请继续尝试！\n");
                if (attempts >= 2) {
                    break;
                }
            }
        }

        if (attempts >= 2) {
            printf("正确答案是：%s\n", answers[i]);
        }

        attempts = 0; // 重置猜错次数

        if (i < 4) {
            random_num = rand() % 90000 + 10000; // 生成五位数随机数
            printf("下一个灯谜是：%s\n", answers[i+1]);
        }
    }

    return 0;
}

