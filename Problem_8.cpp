/*You have a sorted array of employee IDs, and some IDs may appear more than once. Write a program 
to find the first and last occurrence of a specific employee ID using a modified binary search. Print the 
indices of the first and last occurrence. */
#include<iostream>
using namespace std;

int firstOccurrence(int arr[], int n, int key) {
    int left = 0, right = n-1, result = -1;
    while(left <= right) {
        int mid = (left + right) / 2;
        if(arr[mid] == key) {
            result = mid;
            right = mid - 1;
        } else if(arr[mid] < key) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return result;
}

int lastOccurrence(int arr[], int n, int key) {
    int left = 0, right = n-1, result = -1;
    while(left <= right) {
        int mid = (left + right) / 2;
        if(arr[mid] == key) {
            result = mid;
            left = mid + 1;
        } else if(arr[mid] < key) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return result;
}

int main() {
    int empIDs[] = {101, 102, 102, 102, 103, 104, 104, 105};
    int n = sizeof(empIDs)/sizeof(empIDs[0]);
    int key;

    cout << "Enter employee ID to search: ";
    cin >> key;

    int first = firstOccurrence(empIDs, n, key);
    int last = lastOccurrence(empIDs, n, key);

    if(first != -1)
        cout << "First occurrence: " << first << "\nLast occurrence: " << last << endl;
    else
        cout << "Employee ID not found." << endl;

    return 0;
}