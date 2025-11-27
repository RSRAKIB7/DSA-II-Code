/*Write a recursive function that reverses a list of integers or strings. The function should take the list as 
input and print the reversed list without using any loops. Test your program with a sample list of your 
choice.*/

#include<iostream>
#include<vector>
#include<string>
using namespace std;

void reversePrint(vector<int>& arr, int n) {
    if(n == 0) return;
    cout << arr[n-1] << " ";
    reversePrint(arr, n-1);
}

void reverseString(string s, int n) {
    if(n == 0) return;
    cout << s[n-1];
    reverseString(s, n-1);
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5};
    string str = "Rakib";

    reversePrint(arr, arr.size());
    cout << endl;
    reverseString(str, str.size());

    return 0;
}
