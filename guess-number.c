/*
 * guess-number.c —— 猜数字小游戏（C 语言项目）
 *
 * 玩法：程序随机生成 1~100 的整数，玩家在 7 次机会内猜中它。
 * 本程序由 AI 辅助生成，用于"程序设计基础（C&C++）Ⅰ"课程作业。
 *
 * 编译：gcc guess-number.c -o guess -Wall -O2
 * 运行：./guess        （Windows: guess.exe）
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_TRIES 7

int main(void) {
    int target;
    int guess;
    int tries = 0;
    int max_range = 100;

    /* 用当前时间初始化随机种子，保证每次运行的答案不同 */
    srand((unsigned)time(NULL));
    target = rand() % max_range + 1;

    printf("===== 猜数字小游戏 =====\n");
    printf("我已随机想好一个 1 到 %d 之间的整数。\n", max_range);
    printf("你有 %d 次机会猜中它。\n\n", MAX_TRIES);

    while (tries < MAX_TRIES) {
        printf("第 %d/%d 次 input> ", tries + 1, MAX_TRIES);

        if (scanf("%d", &guess) != 1) {
            printf("输入无效，请输入一个整数。\n");
            /* 清空输入缓冲区中残留的字符（遇到 EOF 要退出，避免死循环） */
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {
                ;
            }
            continue;
        }

        tries++;

        if (guess == target) {
            printf("\n恭喜！你在第 %d 次猜中了答案 %d。\n", tries, target);
            return 0;
        } else if (guess < target) {
            printf("太小了，再大一点。\n\n");
        } else {
            printf("太大了，再小一点。\n\n");
        }
    }

    printf("\n机会用完啦，正确答案是 %d。下次再来！\n", target);
    return 0;
}
