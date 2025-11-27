#include<iostream>
#include<vector>
using namespace std;
int main(){
    int vertices;
    int edges;
    cout<<"Enter vertices and edges :";
    cin>>vertices>>edges;
    vector<pair<int,int>> graph[vertices+1];
    for(int i=0;i<edges;i++){
        int u,v,w;
        cin>>u>>v>>w;
        graph[u].push_back({v,w});
        graph[v].push_back({u,w});
    }
    for(int i=1;i<=vertices;i++){
        cout<<i<<" -> ";
        for(auto &p:graph[i]){
            cout<<"("<<p.first<<", "<<p.second<<")";
        }
        cout<<endl;
    }
    return 0;
}