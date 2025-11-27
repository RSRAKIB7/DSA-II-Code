#include <bits/stdc++.h>
using namespace std;

int main()
{
    int vertices, edges;
    cout << "Enter the total number of vertices: ";
    cin >> vertices;
    cout << "Enter connected vertices(edges) no: ";
    cin >> edges;
    vertices += 1;
    
    int adjmat[vertices][vertices] = {0};
    
    cout << "Enter the connected edges node: ";
    for(int i = 0; i < edges; i++) {
        int x, y;
        cin >> x >> y;
        adjmat[x][y] = 1;
        adjmat[y][x] = 1;
    }
    
    int root, destination;
    int visit[vertices] = {0};
    
    cout << "Enter root(where to start): ";
    cin >> root;
    cout << "Enter destination: ";
    cin >> destination;
    
    stack<int> s;
    s.push(root);
    visit[root] = 1;
    
    bool find = false;
    
    while(!s.empty()) {
        int current_item = s.top();
        s.pop();
        cout << current_item << " -> ";
        
        if(current_item == destination) {
            find = true;
            break;
        }
        
        for(int i = 0; i < vertices; i++) {
            if(adjmat[current_item][i] == 1 && visit[i] == 0) {
                s.push(i);
                visit[i] = 1;
            }
        }
    }
    
    if(find) {
        cout << "Yes destination found";
    } else {
        cout << "Not found";
    }
    
    return 0;
}