/*A store maintains a sorted array of product IDs. Write a program to search for a specific product ID in 
this sorted array using binary search. The program should print the index of the product if found, or a 
message saying the product is not in the inventory.*/
#include<iostream>
using namespace std;

void binary_search(int id[], int n, int s) {
    int left = 0, right = n - 1;
    bool found = false;

    while (left <= right) {
        int center = (left + right) / 2;

        if (id[center] == s) {
            cout << "Product ID is found at index: " << center << endl;
            found = true;
            break;
        }
        else if (s > id[center]) {
            left = center + 1;
        }
        else {
            right = center - 1;
        }
    }

    if (!found) {
        cout << "Product ID is not found in the inventory." << endl;
    }
}

int main() {
    int product_id[] = {1,2,3,4,5,6,7,8,9};
    int n = sizeof(product_id)/sizeof(product_id[0]);
    int search_id;

    cout << "Enter product ID: ";
    cin >> search_id;

    binary_search(product_id, n, search_id);

    return 0;
}
