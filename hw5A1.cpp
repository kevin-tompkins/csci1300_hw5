#include <iostream>
#include <string>

using namespace std;

int totalGold(int donations[], int size) {
    int total = 0;
    
    for (int i = 0; i < size; i++) {
        total += donations[i];
    }

    return total;
}

int main() {

    int count;
    cout << "Enter the number of gold donations: ";
    cin >> count;
    int donations[100];
    int goal = 42500;

    for (int i = 0; i < count; i++) {
        cout << "Enter gold donation " << i + 1 << ": ";
        cin.ignore();
        cin >> donations[i];
    }

    cout << "--- Vault Funding ---" << endl << "Total gold donated: " << totalGold(donations, count) << endl << "Vault goal: " << goal << endl;

    if (totalGold(donations, count) >= goal) {
        cout << "The Vault is fully funded! Surplus: " << totalGold(donations, count) - goal << " gold" << endl;
    }
    else {
        cout << "The Vault still needs " << goal - totalGold(donations, count) << " more gold." << endl;
    }

    return 0;
}