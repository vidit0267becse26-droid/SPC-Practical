// VENDING MACHINE QUESTION--------->>>>>>>>

#include <stdio.h>

int main() {
    int n;
    int wallet = 0;

    int water = 10;
    int juice = 8;
    int sandwich = 5;

    int totalSales = 0;
    int unitsSold = 0;
    int successful = 0;
    int failed = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {

        int command;
        scanf("%d", &command);

        switch (command) {

            // COMMAND 1: ADD MONEY
            case 1: {
                int amount;
                scanf("%d", &amount);

                if (amount == 10 || amount == 20 ||
                    amount == 50 || amount == 100 ||
                    amount == 200) {

                    wallet += amount;
                    printf("MONEY ADDED\n");

                } else {
                    printf("INVALID AMOUNT\n");
                }

                break;
            }

            // COMMAND 2: PURCHASE
            case 2: {
                int code, quantity;
                int price = 0;
                int stock = 0;
                int validProduct = 1;

                scanf("%d %d", &code, &quantity);

                // Product selection using another switch
                switch (code) {
                    case 1:
                        price = 20;
                        stock = water;
                        break;

                    case 2:
                        price = 35;
                        stock = juice;
                        break;

                    case 3:
                        price = 50;
                        stock = sandwich;
                        break;

                    default:
                        validProduct = 0;
                }

                // Conditions in exact order
                if (!validProduct) {
                    printf("INVALID PRODUCT\n");
                    failed++;
                }
                else if (quantity <= 0) {
                    printf("INVALID QUANTITY\n");
                    failed++;
                }
                else if (quantity > stock) {
                    printf("INSUFFICIENT STOCK\n");
                    failed++;
                }
                else if (wallet < price * quantity) {
                    printf("INSUFFICIENT BALANCE\n");
                    failed++;
                }
                else {
                    int cost = price * quantity;

                    wallet -= cost;
                    totalSales += cost;
                    unitsSold += quantity;
                    successful++;

                    if (code == 1)
                        water -= quantity;
                    else if (code == 2)
                        juice -= quantity;
                    else
                        sandwich -= quantity;

                    printf("PURCHASE SUCCESS\n");
                }

                break;
            }

            // COMMAND 3: RESTOCK
            case 3: {
                int code, quantity;
                int stock = 0;
                int validProduct = 1;

                scanf("%d %d", &code, &quantity);

                switch (code) {
                    case 1:
                        stock = water;
                        break;

                    case 2:
                        stock = juice;
                        break;

                    case 3:
                        stock = sandwich;
                        break;

                    default:
                        validProduct = 0;
                }

                if (!validProduct) {
                    printf("INVALID PRODUCT\n");
                }
                else if (quantity <= 0) {
                    printf("INVALID QUANTITY\n");
                }
                else if (stock + quantity > 20) {
                    printf("STOCK LIMIT EXCEEDED\n");
                }
                else {
                    if (code == 1)
                        water += quantity;
                    else if (code == 2)
                        juice += quantity;
                    else
                        sandwich += quantity;

                    printf("RESTOCK SUCCESS\n");
                }

                break;
            }

            // COMMAND 4: REFUND
            case 4:

                if (wallet > 0) {
                    printf("REFUND %d\n", wallet);
                    wallet = 0;
                }
                else {
                    printf("NO BALANCE\n");
                }

                break;

            // COMMAND 5: STATUS
            case 5:

                printf("BALANCE %d\n", wallet);
                printf("STOCK %d %d %d\n",
                       water, juice, sandwich);

                break;

            // INVALID COMMAND
            default:
                printf("INVALID COMMAND\n");
        }
    }

    // FINAL SUMMARY
    printf("FINAL BALANCE %d\n", wallet);
    printf("TOTAL SALES %d\n", totalSales);
    printf("UNITS SOLD %d\n", unitsSold);
    printf("SUCCESSFUL PURCHASES %d\n", successful);
    printf("FAILED PURCHASES %d\n", failed);
    printf("FINAL STOCK %d %d %d\n",
           water, juice, sandwich);

    return 0;
}
