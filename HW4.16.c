#include <stdio.h>

int main(void) {
    int i, j;
    int rows = 10;

    // (A)
    for (i = 1; i <= rows; i++) 
    {
        for (j = 1; j <= i; j++) 
        {
            printf("*");
        }
        printf("\n");
    }

    printf("\n"); // 分隔圖案

    // (B)
    for (i = rows; i >= 1; i--) 
    {
        for (j = 1; j <= i; j++) 
        {
            printf("*");
        }
        printf("\n");
    }

    printf("\n");

    // (C)
    for (i = 1; i <= rows; i++) 
    {
        for (j = i; j < rows; j++) 
        {
            printf(" "); // 前面空格
        }
        for (j = 1; j <= i; j++) 
        {
            printf("*");
        }
        printf("\n");
    }

    printf("\n");

    // (D)
    for (i = 1; i <= rows; i++) 
    {
        for (j = 1; j < i; j++) 
        {
            printf(" "); // 前面空格
        }
        for (j = i; j <= rows; j++) 
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}