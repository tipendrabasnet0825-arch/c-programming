// Electricity bill
#include <stdio.h>

int main(void)
{
    int units;
    double bill;

    printf("Enter units consumed: ");
    scanf("%d", &units);

    if (units < 0)
    {
        printf("Invalid number of units.\n");
        return 0;
    }

    if (units <= 100)
        bill = units * 5;
    else if (units <= 200)
        bill = (100 * 5) + ((units - 100) * 7);
    else
        bill = (100 * 5) + (100 * 7) + ((units - 200) * 10);

    printf("Electricity bill: Rs. %.2f\n", bill);

    return 0;
}
