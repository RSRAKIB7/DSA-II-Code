#include<iostream>
using namespace std;
int getMax(int arr[], int n) {
    int mx = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > mx)
            mx = arr[i];
    return mx;
}
int countsort(int array[],int n, int exp){
    int countarr[]={0};
    for(int i=0)
}
void radixsort(int array[], int n){
    int max=getMax(array,n);
    for(int exp=1;max/exp>0;exp=exp*10){
        countsort(array,n,exp);
    }
}
int main(){
    int array[]={170, 45, 75, 90, 802, 24, 2, 66};
    int n=sizeof(array),sizeof(array[0]);
    radixsort(array, n);
    for(int i=0;i<n;i++){
        cout<<array[i]<<"\t";
    }
    return 0;
}