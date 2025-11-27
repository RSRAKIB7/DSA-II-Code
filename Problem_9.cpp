/*You are given a list of student names. Write a program to sort the names alphabetically using quick 
sort. The program should display the list before and after sorting.*/
#include<iostream>
#include<string>
using namespace std;

int partition(string arr[], int low, int high) {
    string pivot = arr[high];
    int i = low - 1;
    for(int j = low; j < high; j++) {
        if(arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i+1], arr[high]);
    return i + 1;
}

void quickSort(string arr[], int low, int high) {
    if(low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    string students[] = {"Rakib", "Arfin", "Sadia", "Kabir", "Naima"};
    int n = sizeof(students)/sizeof(students[0]);

    cout << "Before sorting: ";
    for(int i = 0; i < n; i++) cout << students[i] << " ";
    cout << endl;

    quickSort(students, 0, n-1);

    cout << "After sorting: ";
    for(int i = 0; i < n; i++) cout << students[i] << " ";
    cout << endl;

    return 0;
}
