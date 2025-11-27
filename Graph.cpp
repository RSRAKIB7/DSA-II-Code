#include<bits/stdc++.h>
using namespace std;
int main(){
    int vertices,edges;
    cout<<"Total number of edges and vertices :";
    cin>>vertices>>edges;
    int graph[vertices+1][vertices+1]={0};
    cout<<"Enter edges (u,v):";
    for(int i=0;i<edges;i++){
        int u,v;
        cin>>u>>v;
        graph[u][v]=1;
        graph[v][u]=1;
    }
    for(int i=0;i<=vertices;i++){
        for(int j=0;j<=vertices;j++){
            cout<<graph[i][j]<<"\t";
        }
        cout<<endl;
    }
}