/*Write a recursive function that takes an array of integers and its size as input and returns the sum of all 
elements in the array. Demonstrate the function with an example array of your choice. */
#include<iostream>

using namespace std;

int sum(int arr[],int n){
    if(n==0){
        return 0;
    }
    return arr[n-1]+sum(arr,n-1);
}

int main(){
    int n;
    cout<<"Enter total number :";
    cin>>n;
    cout<<"Enter the integer number :";
    int* arr = new int[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"the sum of the number entered :"<<sum(arr,n);
    delete[] arr;
    return 0;
}