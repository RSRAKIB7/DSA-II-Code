#include<iostream>
#include<queue>
using namespace std;
int main(){
    int vertices;
    int edges;
    cout<<"Enter total vertices: ";
    cin>>vertices;
    cout<<"Enter total edges: ";
    cin>>edges;
    
    int adjmat[vertices][vertices] = {0};
    int indegree[vertices] = {0};
    
    cout<<"Enter edges (u,v): ";
    for(int i=0;i<edges;i++){
        int u,v;
        cin>>u>>v;
        adjmat[u][v] = 1;
        indegree[v]++;
    }
    
    queue<int> q;
    for(int i=0;i<vertices;i++){
        if(indegree[i]==0){
            q.push(i);
        }
    }
    
    int result[vertices];
    int count = 0;
    
    while(!q.empty()){
        int current = q.front();
        q.pop();
        result[count] = current;
        count++;
        
        for(int i=0;i<vertices;i++){
            if(adjmat[current][i]==1){
                indegree[i]--;
                if(indegree[i]==0){
                    q.push(i);
                }
            }
        }
    }
    
    if(count==vertices){
        cout<<"Topological order: ";
        for(int i=0;i<vertices;i++){
            cout<<result[i]<<" ";
        }
    }else{
        cout<<"Graph has cycle, topological sort not possible";
    }
    
    return 0;
}