#include <bits/stdc++.h>
using namespace std;
struct Edge
{
    int u, v, w;
};

int main()
{

    int n, m;
    cout << "Enter number of vertices and edges: ";
    cin >> n >> m;

    Edge edges[100];

    cout << "Enter vertex connections with weight:\n";
    for (int i = 0; i < m; i++)
    {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }

    for (int i = 0; i < m - 1; i++)
    {
        for (int j = 0; j < m - i - 1; j++)
        {
            if (edges[j].w > edges[j + 1].w)
            {
                Edge temp = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = temp;
            }
        }
    }

    cout << "Sort Based weight: " << endl;
    for (int i = 0; i < m; i++)
    {
        cout << edges[i].u << " " << edges[i].v << " " << edges[i].w;
        cout << endl;
    }

    int parent[100], rank[100];
    for (int i = 0; i < n; i++)
    {
        parent[i] = i;
        rank[i] = 0;
    }

    return 0;
}