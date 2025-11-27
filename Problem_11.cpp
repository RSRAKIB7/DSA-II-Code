/*Two classes have test scores stored in two sorted arrays. Write a program to find the median of the 
combined scores without merging the arrays completely. Demonstrate the program with sample arrays. */
#include<iostream>
using namespace std;

double findMedian(int arr1[], int n1, int arr2[], int n2) {
    int total = n1 + n2;
    int Pos1 = (total - 1) / 2;
    int Pos2 = total / 2;

    int i = 0, j = 0, count = 0;
    int curr = -1, prev = -1;

    while (count <= Pos2) {
        prev = curr;
        if (i < n1 && (j >= n2 || arr1[i] <= arr2[j])) {
            curr = arr1[i];
            i++;
        } else {
            curr = arr2[j];
            j++;
        }
        count++;
    }

    if (total % 2 == 1) {
        return curr;  
    } else {
        return (prev + curr) / 2.0;  
    }
}

int main() {
    int classA[] = {10, 20, 30, 40};
    int classB[] = {15, 25, 35, 45, 55};

    int n1 = sizeof(classA)/sizeof(classA[0]);
    int n2 = sizeof(classB)/sizeof(classB[0]);

    double median = findMedian(classA, n1, classB, n2);

    cout << "Median of all scores: " << median << endl;

    return 0;
}
