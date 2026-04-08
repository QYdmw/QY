#include <stdio.h>   // 输入输出
#include <stdlib.h>  // 随机数函数 rand()
#include <time.h>    // 时间函数 time()

int main() {
    // 定义两个变量
    int num;    // 电脑生成的随机数
    int guess;  // 你猜的数字

    // 1. 设置随机种子（必须写，不然每次数字都一样）
    srand((unsigned int)time(NULL));

    // 2. 生成 1~100 的随机数
    num = rand() % 100 + 1;

    // 欢迎语
    printf("======== 猜数字游戏 ========\n");
    printf("我已经想好了一个 1~100 之间的数字，快来猜吧！\n\n");

    // 3. 循环猜数字（一直猜，直到猜对）
    while (1) {  // 死循环，猜对才跳出
        printf("请输入你猜的数字：");
        scanf("%d", &guess);

        // 核心：if else 判断
        if (guess > num) {
            printf("太大了！再小一点～\n\n");
        }
        else if (guess < num) {
            printf("太小了！再大一点～\n\n");
        }
        else {
            printf("恭喜你！猜对啦！答案就是：%d\n", num);
            break;  // 跳出循环，结束游戏
        }
    }

    return 0;
}
