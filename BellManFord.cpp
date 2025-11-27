#include <bits/stdc++.h>
using namespace std;

struct Edge
{
    int u, v, w;
};

int main()
{
    int vertex, edge;
    cout << "Enter the number of vertices and edges: ";
    cin >> vertex >> edge;

    Edge graph[edge];

    cout << "Enter the source, destination and weight:" << endl;
    for (int i = 0; i < edge; i++)
    {
        cin >> graph[i].u >> graph[i].v >> graph[i].w;
    }

    int distance[vertex];
    int source = 0;

    for (int i = 0; i < vertex; i++)
    {
        distance[i] = INT_MAX;
    }
    distance[source] = 0;

    for (int i = 0; i < vertex - 1; i++)
    {
        for (int j = 0; j < edge; j++)
        {
            int u = graph[j].u, v = graph[j].v, w = graph[j].w;

            if (distance[u] != INT_MAX && distance[v] > distance[u] + w)
            {
                distance[v] = distance[u] + w;
            }
        }
    }

    bool hasNegativeCycle = false;
    for (int i = 0; i < edge; i++)
    {
        int u = graph[i].u, v = graph[i].v, w = graph[i].w;
        if (distance[u] != INT_MAX && distance[v] > distance[u] + w)
        {
            hasNegativeCycle = true;
            break;
        }
    }

    if (hasNegativeCycle)
    {
        cout << "Negative cycle detected" << endl;
    }
    else

    {
        cout << "Distances from source node :" << endl;
        for (int i = 0; i < vertex; i++)
        {
            cout << "Node: " << i << "\tDistance: " << distance[i] << endl;
        }
    }

    return 0;
}