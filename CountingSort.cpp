#include<bits/stdc++.h>
using namespace std;
int main(){
    int array[]={4, 2, 7, 3, 2, 1, 9, 5, 6, 3};
    int max=0;
    int n= sizeof(array)/sizeof(array[0]);
    for(int i=0;i<n;i++){
        if(array[i]>max){
            max=array[i];
        }
    }
    max=max+1;
    int count[max];
    for(int i=0;i<max;i++){
        count[i]=0;
    }
    for(int i=0;i<n;i++){
        count[array[i]]+=1;
    }
    for(int i=0;i<n;i++){
        while(count[i]!=0){
            cout<<i<<"\t";
            count[i]--;
        }
    }
    return 0;
}