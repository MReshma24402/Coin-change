#include <iostream>
#include <algorithm>
using namespace std;

int CoinChange(int coins[], int n, int amount) {

    sort(coins, coins + n, greater<int>());

    int count = 0;

    for (int i = 0; i < n; i++) {
        while (amount >= coins[i]) {
            amount = amount - coins[i];
            count++;
        }
    }

    return count;
}

int main() {
    int n, amount;
    cout << "The first line is: ";
    cin >> n >> amount;

    int coins[100];
    cout << "The second line is: ";
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }

    cout << " The output is: "<< CoinChange(coins, n, amount);

    return 0;
}
