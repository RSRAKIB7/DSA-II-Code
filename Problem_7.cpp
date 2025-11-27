/*A store keeps its product prices in a sorted array. Write a program that allows the user to input a new 
product price and insert it into the array so that the array remains sorted. Display the updated array. */
#include<iostream>
using namespace std;

int main() {
    int prices[10] = {10, 20, 30, 40, 50};
    int n = 5;
    int newPrice;

    cin >> newPrice;

    int i;
    for(i = n - 1; i >= 0 && prices[i] > newPrice; i--) {
        prices[i + 1] = prices[i];
    }

    prices[i + 1] = newPrice;
    n++;

    for(int j = 0; j < n; j++) {
        cout << prices[j] << " ";
    }

    return 0;
}