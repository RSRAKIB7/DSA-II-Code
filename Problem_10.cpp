/* A company has recorded expenses in a sorted array. Write a program to find two numbers whose sum 
equals a given budget. If multiple pairs exist, display any one of them. If no such pair exists, display an 
appropriate message. */
#include<iostream>
using namespace std;

int main() {
    int expenses[] = {10, 20, 30, 40, 50, 60};
    int n = sizeof(expenses)/sizeof(expenses[0]);
    int budget;

    cout << "Enter the budget: ";
    cin >> budget;

    int left = 0, right = n - 1;
    bool found = false;

    while(left < right) {
        int sum = expenses[left] + expenses[right];
        if(sum == budget) {
            cout << "Pair found: " << expenses[left] << " + " << expenses[right] << " = " << budget << endl;
            found = true;
            break;
        } else if(sum < budget) {
            left++;
        } else {
            right--;
        }
    }

    if(!found) {
        cout << "No pair found with the given budget." << endl;
    }

    return 0;
}
