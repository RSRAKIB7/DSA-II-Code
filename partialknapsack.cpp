#include<bits/stdc++.h>
using namespace std;
struct node{
    int item;
    int weight;
    int profit;
    int wpp;
    node(int i, int w, int p){
        item =i;
        weight=w;
        profit=p;
        wpp=p/w;
    }
};
int main(){
    node itemlist[6]= {{1,30,150},{2,20,300},{3,5,500},{4,100,300},{5,60,900}, {6,25,500}};
    for(int i=0;i<6;i++){
        for(int j=i+1;j<6;j++){
            if(itemlist[j].wpp>itemlist[i].wpp){
                swap(itemlist[i],itemlist[j]);
            }
        }
    }
    int capacity;
    cout<<"Enter tota capacity :";
    cin>>capacity;
    int totalprofit=0;
    int i=0;
    while(capacity>0){
        if(capacity>itemlist[i].weight){
            totalprofit+=itemlist[i].profit;
            capacity= capacity-itemlist[i].weight;
            i++;
        }else{
            totalprofit+=(itemlist[i].wpp*capacity);
            capacity=0;
        }
    }
    cout<<totalprofit;
    return 0;
}