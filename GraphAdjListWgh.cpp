#include<iostream>
#include<vector>
using namespace std;
int main(){
    int vertices;
    cout<<"Enter total vertices :";
    cin>>vertices;
    int edges;
    cout<<"Enter total edges :";
    cin>>edges;
    int dir;
    cout<<"Enter direction if direct 1 or not 0 :";
    cin>>dir;
    vertices+=1;
    vector<pair<int,int>> adjlist[vertices];
    for(int i=0;i<edges;i++){
        int u,v,w;
        cin>>u>>v>>w;
        adjlist[u].push_back({v,w});
        if(dir==0){
            adjlist[v].push_back({u,w});
        }
    }
    for(int i=0;i<vertices;i++){
        cout<<i<<" -> ";
        for(int j = 0;j<adjlist[i].size();j++){
            cout<<"("<<adjlist[i][j].first<<" , "<<adjlist[i][j].second<<")";
        }
        cout<<endl;
    }
    return 0;
}