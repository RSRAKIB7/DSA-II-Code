#include<bits/stdc++.h>
using namespace std;
int main(){
    int vertices,edges;
    cout<<"Total number of edges and vertices :";
    cin>>vertices>>edges;
    int graph[vertices+1][vertices+1];
    for(int i=0;i<=vertices;i++){
        for(int j=0;j<=vertices;j++){
            graph[i][j]= 0;
        }
    }
    cout<<"Enter edges (u,v,w):";
    for(int i=0;i<edges;i++){
        int u,v;
        cin>>u>>v;
        graph[u][v]=1;
        graph[v][u]=1;
    }
    int node;
    cin>>node;
    queue<int> q;
    q.push(node);
    int visit[vertices+1]={0};
    visit[node]=1;
    int dist[vertices+1]={0};
    dist[node]=0;
    while(!q.empty()){
        int current_item=q.front();
        q.pop();
        for(int i=1;i<=vertices;i++){
            if(graph[current_item][i]!=0 && visit[i]==0){
                q.push(i);
                visit[i]=1;
                dist[i]=dist[current_item]+1;
            }
        }
    }
    for(int i=1;i<=vertices;i++){
        cout<<i<<" distance from node :"<<dist[i]<<endl;
    }
    return 0;
}