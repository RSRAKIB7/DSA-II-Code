/*You are given a list of employee names in a company. Write a program that asks the user to enter a name 
and checks whether that employee exists in the list using linear search. Print an appropriate message if 
the employee is found or not.*/
#include<iostream>
#include<string>
#include<cctype>

using namespace std;

int main(){
    string employee[10] = {"Rakib", "Arfin", "Tunisha", "Kabir", "Mahadi", "Asif", "Sindid", "Shanu", "Sadia", "Naima"};
    int n = sizeof(employee)/sizeof(employee[0]);
    string search;
    cout<<"Enter a employee name :";
    cin>>search;
    search[0] = toupper(search[0]);
    bool found = false;
    for(int i=0;i<n;i++){
        if(employee[i]==search){
            found = true;
            cout<<"Employee is found at the list"<<endl;
        }
    }
    if(!found){
        cout<<"Employee is not found";
    }
    return 0;
}