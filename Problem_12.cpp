/*You have a list of students, each with a name and marks. Write a program to sort the students first by 
marks in descending order. If two students have the same marks, sort them alphabetically by name. 
Display the sorted list. */
#include<iostream>
#include<string>
#include<cctype>
using namespace std;
class Student{
    public:
    string nam;
    int mar;
    Student(string n, int m){
        nam = n;
        mar = m;
    }
    
};

int main(){
    Student students[] = {
        {"Rakib", 85},
        {"Arfin", 92},
        {"Sadia", 85},
        {"Kabir", 75},
        {"Naima", 92}
    };
    int n = sizeof(students)/sizeof(students[0]);
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(students[i].mar<students[j].mar){
                swap(students[i],students[j]);
            } else if(students[i].mar==students[j].mar){
                string m=students[i].nam;
                string n =students[j].nam;
                if(m[0]>n[0]){
                    swap(students[i],students[j]);
                }
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<"Student name : "<<students[i].nam<<" and mark : "<<students[i].mar<<endl;
        cout<<endl;
    }
    return 0;
}