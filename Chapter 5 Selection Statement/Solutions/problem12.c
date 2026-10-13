
#include <stdio.h>

int main(void)
{
    int n, money, price, change;
    int coin500, coin100;

    scanf("%d", &n);
    scanf("%d", &money);

    if (n == 1)
    {
        printf("Americano\n");
        price = 500;
    }
    else if (n == 2)
    {
        printf("Cafe Latte\n");
        price = 400;
    }
    else
    {
        printf("Lemon Tea\n");
        price = 300;
    }

    change = money - price;

    coin500 = change / 500;
    change = change % 500;

    coin100 = change / 100;

    printf("%d %d", coin500, coin100);

    return 0;
}
