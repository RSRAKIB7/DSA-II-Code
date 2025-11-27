#include<iostream>
using namespace std;
int main(){
    int vertex;
    cout<<"Enter the number of vertex :";
    cin>>vertex;
    int edge;
    cout<<"Enter the number of edge :";
    cin>>edge;
    vertex=vertex+1;
    int adjmat[vertex][vertex];
    for(int i=0;i<vertex;i++){
        for(int j=0;j<vertex;j++){
            adjmat[i][j]=0;
        }
    }
    int dir;
    cout<<"Enter 1 for directed graph and else 2 :";
    cin>>dir;
    cout<<"Enter the graph edge u, v and weight :";
    for(int i=0;i<edge;i++){
        int u=0;
        int v=0;
        int w=0;
        cin>>u>>v>>w;
        adjmat[u][v]=w;
        if(dir=2){
            adjmat[v][u]=w;
        }
    }
    for(int i=0;i<vertex;i++){
        for(int j=0;j<vertex;j++){
            cout<<adjmat[i][j]<<"   ";
        }
        cout<<endl;
    }
    return 0;
}