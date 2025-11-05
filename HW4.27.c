#include <stdio.h>

int main(void) {
    int side1, side2, hypotenuse;

    printf("Pythagorean Triples (a, b, c) with sides <= 500:\n");

    // 三重巢狀迴圈，窮舉所有可能的邊長組合
    for (side1 = 1; side1 <= 500; side1++)
    {
        for (side2 = side1; side2 <= 500; side2++) 
        { // 從 side1 開始避免重複組合
            for (hypotenuse = 1; hypotenuse <= 500; hypotenuse++)
            {
                if (side1 * side1 + side2 * side2 == hypotenuse * hypotenuse) 
                {
                    printf("(%d, %d, %d)\n", side1, side2, hypotenuse);
                }
            }
        }
    }
    return 0;
}