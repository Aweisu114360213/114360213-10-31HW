#include <stdio.h>

int main(void) {
    int row, space, star;

    // 上半部（包含中間那行）
    for (row = 1; row <= 5; row++)
    {
        // 印空白：第1行印4個空白，第2行印3個，以此類推
        for (space = 5 - row; space > 0; space--)
        {
            printf(" ");
        }
        // 印星號：1, 3, 5, 7, 9
        for (star = 1; star <= 2 * row - 1; star++)
        {
            printf("*");
        }
        printf("\n");
    }
    // 下半部
    for (row = 4; row >= 1; row--) 
    {
        // 印空白
        for (space = 5 - row; space > 0; space--)
        {
            printf(" ");
        }
        // 印星號
        for (star = 1; star <= 2 * row - 1; star++) 
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}