#include <stdio.h>
#include <math.h>

int main(void) {
    double principal = 5000.0;   // 本金
    double rate;                 // 利率
    int year;

    printf("本金: $%.2f\n", principal);
    printf("年數: 15 年\n\n");

    // 外層迴圈控制利率
    for (rate = 0.10; rate <= 0.12; rate += 0.005) 
    {
        printf("利率 = %.1f%%\n", rate * 100);
        printf("%4s%20s\n", "年份", "金額");

        // 內層迴圈控制每年的金額
        for (year = 1; year <= 15; year++) 
        {
            double amount = principal * pow(1.0 + rate, year);
            printf("%4d%20.2f\n", year, amount);
        }

        printf("\n"); // 分隔不同利率的輸出
    }

    return 0;
}