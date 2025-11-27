#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int length;
    cout << "Enter the length of the Rod: ";
    cin >> length;
    int profit[length + 1];
    profit[0] = 0;
    for (int i = 1; i <= length; i++) {
        cout << "Enter profit for length " << i << ": ";
        cin >> profit[i];
    }
    int dp[length + 1];
    dp[0] = 0;

    for (int i = 1; i <= length; i++) {
        int maxProfit = 0;
        for (int j = 1; j <= i; j++) {
            maxProfit = max(maxProfit, profit[j] + dp[i - j]);
        }
        dp[i] = maxProfit;
    }
    cout<<endl;
    cout << "DP Table (1D): ";
    for (int i = 0; i <= length; i++) {
        cout << dp[i] << " ";
    }
    cout << "Maximum Profit: " << dp[length] << endl;
    return 0;
}
