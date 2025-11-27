#include<bits/stdc++.h>
using namespace std;
int main(){
    int vertices,edges;
    cin>>vertices>>edges;
    vector<pair<int,int>> graph[vertices+1];
    for(int i=0;i<edges;i++){
        int u,v,w;
        graph[u].push_back({v,w});
    }
    int source;
    cin>>source;
    int distacnce[vertices+1];
    bool visit[vertices+1];
    priority_queue<pair<int,int>, vector<pari<int,int>>, greater<pair<int,int>>> pq;
    for(int i=0;i<=vertices;i++){
        distacnce[i]=INT_MAX;
        visit[i]=false;
    }
    pq.push(make_pair(0,source));
    visit[source]=true;
    distacnce[source]=0;
    while(!pq.empty()){
        int dist=pq.top().first;
        int node=pq.top().second;
        pq.pop();
        if(visit[node]){
            continue;
        }
        visit[node]=true;
        
        for(auto &edge:graph[i]){
            int destination = edge.firs;
            int cost= edge.second;
            if(distacnce[destination]>dist+cost){
                distance[destination]= dist+cost;
                pq.push(make_pair{distance[destination],destination});
            }
        }
    }
    cout << "\nDistances from source node " << source << " are:\n";
    for (int i = 0; i <= vertices; i++)
    {
        cout << "Node: " << i << "\tDistance: " << distance[i] << endl;
    }
    return 0;
}