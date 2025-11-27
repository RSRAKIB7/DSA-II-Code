#include<bits/stdc++.h>
using namespace std;
int partition(int array[], int low,int high){
    int pivot = high;
    int i=low-1;
    for(int j=low;j<high;j++){
        if(array[pivot]>array[j]){
            i++;
            swap(array[i],array[j]);
        }
    }
    swap(array[i+1], array[pivot]);
    return i+1;
}
void Quicksort(int array[], int low, int high){
    if(low<high){
        int p=partition(array,low,high);
        Quicksort(array,low,p-1);
        Quicksort(array,p+1,high);
    }
}
int main(){
    int array[]= {10,80,30,90,40};
    int low =0;
    int high= sizeof(array)/sizeof(array[0])-1;
    Quicksort(array,low,high);
    for(int i=0;i<high+1;i++){
        cout<<array[i]<<"\t";
    }
    return 0;
}