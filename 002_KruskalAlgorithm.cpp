#include <bits/stdc++.h>
using namespace std;

struct Edge
{
    int u, v, w;
};

int main()
{
    int vertex, edge;
    cout << "Enter number of vertices and edges: ";
    cin >> vertex >> edge;

    Edge edges[edge];

    cout << "Enter edges (u v w):\n";
    for (int i = 0; i < edge; i++)
        cin >> edges[i].u >> edges[i].v >> edges[i].w;

    for (int i = 0; i < edge - 1; i++)
    {
        for (int j = i + 1; j < edge; j++)
        {
            if (edges[i].w > edges[j].w)
            {
                Edge temp = edges[i];
                edges[i] = edges[j];
                edges[j] = temp;
            }
        }
    }

    int parent[vertex], rank[vertex];

    for (int i = 0; i < vertex; i++)
    {
        parent[i] = i;
        rank[i] = 0;
    }

    auto find_parent = [&](int node)
    {
        while (parent[node] != node)
            node = parent[node];
        return node;
    };

    int total_cost = 0;
    cout << "\nEdges in MST:\n";

    for (int i = 0; i < edge; i++)
    {
        int u = edges[i].u;
        int v = edges[i].v;
        int w = edges[i].w;

        int pu = find_parent(u);
        int pv = find_parent(v);

        if (pu != pv)
        {
            cout << u << " - " << v << " (cost " << w << ")\n";
            total_cost += w;

            if (rank[pu] < rank[pv])
                parent[pu] = pv;
            else if (rank[pv] < rank[pu])
                parent[pv] = pu;
            else
            {
                parent[pv] = pu;
                rank[pu]++;
            }
        }
    }

    cout << "\nTotal cost of MST: " << total_cost << endl;

    return 0;
}