/*A library maintains a sorted list of book IDs. Some book IDs are repeated due to data entry errors. Write 
a program to remove duplicate entries from the sorted list and print the cleaned list. */
#include<iostream>
#include<vector>
using namespace std;

int main() {
    vector<int> books = {101, 102, 102, 103, 104, 104, 104, 105};
    vector<int> cleaned;

    for(int i = 0; i < books.size(); i++) {
        if(i == 0 || books[i] != books[i-1]) {
            cleaned.push_back(books[i]);
        }
    }

    cout << "Cleaned book list: ";
    for(int id : cleaned) {
        cout << id << " ";
    }

    return 0;
}
