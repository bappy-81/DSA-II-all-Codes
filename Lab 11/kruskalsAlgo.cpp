#include <bits/stdc++.h>
using namespace std;

struct Edge
{
    int u, v, w;
};

struct DisjointSet
{
    vector<int> parent, rank;

    DisjointSet(int n)
    {
        for (int i = 0; i <= n; i++)
        {
            parent.push_back(i);
            rank.push_back(0);
        }
    }

    int find(int x)
    {
        if (parent[x] == x)
            return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b)
    {
        int rootA = find(a);
        int rootB = find(b);
        if (rootA != rootB)
        {
            if (rank[rootA] < rank[rootB])
                parent[rootA] = rootB;
            else if (rank[rootA] > rank[rootB])
                parent[rootB] = rootA;
            else
            {
                parent[rootB] = rootA;
                rank[rootA]++;
            }
        }
    }
};

int main()
{
    int vertex, edges;
    cout << "Enter the number of vertices and edges: ";
    cin >> vertex >> edges;

    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;

    cout << "Enter Edge With Weight:\n";
    for (int i = 0; i < edges; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        pq.push({w, {u, v}});
    }

    DisjointSet ds(vertex);
    int totalWeight = 0;

    while (!pq.empty())
    {
        pair<int, pair<int, int>> top = pq.top();
        pq.pop();

        int w = top.first;
        int u = top.second.first;
        int v = top.second.second;

        if (ds.find(u) != ds.find(v))
        {
            totalWeight += w;
            ds.unite(u, v);
        }
    }

    cout << "\nTotal weight of MST = " << totalWeight << endl;
    return 0;
}
