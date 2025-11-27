#include<iostream>
#include<queue>
#include<vector>
using namespace std;
int main(){
    int vertices;
    int edges;
    cout<<"Enter total vertices :";
    cin>>vertices;
    cout<<"Enter total edges :";
    cin>>edges;
    vertices = vertices +1;
    int adjmat[vertices][vertices] = {0};
    int cost[vertices] ={0};
    cout<<"Enter edges node (u,v) :";
    for(int i=0;i<edges;i++){
        int u,v;
        cin>>u>>v;
        adjmat[u][v]=1;
        adjmat[v][u]=1;
    }
    int visit[vertices]={0};
    int root;
    cout<<"Enter root :";
    cin>>root;
    queue<int> q;
    q.push(root);
    visit[root]=1;
    cost[root]=0;
    while(!q.empty()){
        int current_item=q.front();
        q.pop();
        for(int i=0;i<vertices;i++){
            if(adjmat[current_item][i]==1 && visit[i]==0){
                q.push(i);
                cost[i]=cost[current_item]+1;
                visit[i]=1;
            }
        }
    }
    for(int i=0;i<vertices;i++){
        cout<<i<<" -> "<<cost[i]<<endl;
    }
    return 0;
}