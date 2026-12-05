// ATM withdraw; decision- medium
// Input account balance, withdrawal amount, and a PIN-valid tag
// CHECK IN ORDER:
// 1. Check if the PIN is valid.
// 2. Check if the withdrawal amount is less than or equal to the account balance.
// 3. If both conditions are met, allow the withdrawal; otherwise, display an error message.

#include <stdio.h>

int main() {
    int balance, withdrawal_amount, pin_valid;

    scanf("%d %d %d", &balance, &withdrawal_amount, &pin_valid);

    // 1. Invalid flag or negative balance
    if (pin_valid != 1 || balance < 0) {
        printf("Invalid input");
    }

    // 2. Incorrect PIN
    else if (pin_valid == 0) {
        printf("Incorrect PIN");
    }

    // 3. Invalid amount
    else if (withdrawal_amount <= 0 || withdrawal_amount % 100 != 0) {
        printf("Invalid amount");
    }

    // 4. Insufficient balance
    else if (withdrawal_amount > balance) {
        printf("Insufficient balance");
    }

    // 5. Successful withdrawal
    else {
        balance = balance - withdrawal_amount;
        printf("%d", balance);
    }

    return 0;
}
