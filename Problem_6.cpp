/*Given a small array of exam scores for a class of students, write a program to find the index of the student 
with the highest score. Display both the highest score and its position in the array. */
#include<iostream>
using namespace std;

int main() {
    int scores[] = {75, 88, 92, 67, 85};
    int n = sizeof(scores)/sizeof(scores[0]);
    int maxScore = scores[0];
    int index = 0;

    for(int i = 1; i < n; i++) {
        if(scores[i] > maxScore) {
            maxScore = scores[i];
            index = i;
        }
    }

    cout << "Highest score: " << maxScore << endl;
    cout << "Position in array: " << index << endl;

    return 0;
}
