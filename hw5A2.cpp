#include <iostream>
#include <string>

using namespace std;

int daysToFund(int startBalance, int dailyDeposit) {
    int goal = 42500;
    int balanceNow = startBalance;
    int days = 1;

    while (balanceNow < goal) {
        balanceNow += dailyDeposit;
        cout << "Day " << days << ": deposited " << dailyDeposit << ", balance now " << balanceNow << endl;
        days++;
    }

    cout << "The Vault was funded in " << days - 1 << " days!" << endl;

    return days - 1;
}

int main() {
    int startBalance;
    cout << "Enter the starting Vault balance: ";
    cin >> startBalance;
    int dailyDeposit;
    cout << "Enter the daily deposit amount: ";
    cin.ignore();
    cin >> dailyDeposit;
    cout << "--- Vault Savings Plan ---" << endl;

    daysToFund(startBalance, dailyDeposit);

    return 0;
}