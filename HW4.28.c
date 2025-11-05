#include <stdio.h>

int main(void) {
    int payCode;
    double salary, hours, hourlyRate, sales, pieceRate, pieces, pay;

    printf("Enter employee pay code (1=Manager, 2=Hourly, 3=Commission, 4=Pieceworker, 0=Exit): ");
    scanf("%d", &payCode);

    while (payCode != 0) 
    {
        switch (payCode) 
        {
        case 1: // 經理
            printf("Enter weekly salary: ");
            scanf("%lf", &salary);
            pay = salary;
            break;

        case 2: // 時薪員工
            printf("Enter hourly rate: ");
            scanf("%lf", &hourlyRate);
            printf("Enter total hours worked: ");
            scanf("%lf", &hours);

            if (hours <= 40)
                pay = hourlyRate * hours;
            else
                pay = 40 * hourlyRate + (hours - 40) * hourlyRate * 1.5;
            break;

        case 3: // 佣金員工
            printf("Enter gross weekly sales: ");
            scanf("%lf", &sales);
            pay = 250.0 + (sales * 0.057);
            break;

        case 4: // 計件員工
            printf("Enter number of pieces produced: ");
            scanf("%lf", &pieces);
            printf("Enter wage per piece: ");
            scanf("%lf", &pieceRate);
            pay = pieces * pieceRate;
            break;

        default:
            printf("Invalid pay code.\n");
            pay = 0.0;
            break;
        }
        printf("Employee weekly pay is: $%.2f\n\n", pay);
        printf("Enter next employee pay code (1-4, 0=Exit): ");
        scanf("%d", &payCode);
    }
    printf("Program terminated.\n");
    return 0;
}