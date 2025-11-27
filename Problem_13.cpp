/* Write a program that prints Pascal’s triangle up to n rows. The program should accept an input n from 
the user and print the triangle in proper format. Implement the program using either recursion or iterative 
logic and test it for several values of n.*/
#include<iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int space = 0; space < n - i - 1; space++) {
            cout << "  ";
        }

        int val = 1;
        for (int j = 0; j <= i; j++) {
            cout << val << "   ";
            val = val * (i - j) / (j + 1);
        }
        cout << endl;
    }

    return 0;
}
