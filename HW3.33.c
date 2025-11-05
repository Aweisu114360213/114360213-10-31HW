#include <stdio.h>

int main(void) {
    int length, breadth;

    printf("Enter length (number of rows): ");
    scanf("%d", &length);

    printf("Enter breadth (number of columns): ");
    scanf("%d", &breadth);

    for (int i = 1; i <= length; i++) 
    {
        for (int j = 1; j <= breadth; j++) 
        {
            // 第一行、最後一行，或是每行的第一/最後一個字元都印 '+'
            if (i == 1 || i == length || j == 1 || j == breadth)
                printf("+");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}