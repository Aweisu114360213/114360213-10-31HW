#include <stdio.h>

int main(void) {
    double hours, rate, salary;

    while (1) 
    {
        printf("Enter # of hours worked (-1 to end): ");
        scanf("%lf", &hours);

        if (hours == -1)
            break;

        printf("Enter hourly rate of the worker ($00.00): ");
        scanf("%lf", &rate);

        if (hours <= 40)
            salary = hours * rate;
        else
            salary = 40 * rate + (hours - 40) * rate * 1.5;

        printf("Salary is $%.2f\n\n", salary);
    }

    return 0;
}