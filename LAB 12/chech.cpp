#include <bits/stdc++.h>
using namespace std;

struct Edge
{
    int u, v, w;
};

int main()
{

    int vertex, edge;
    cin >> vertex >> edge;

    vector<Edge> graph(edge); // ✅ fixed: replaced Edge graph[edge]

    for (int i = 0; i < edge; i++)
    {
        cin >> graph[i].u >> graph[i].v >> graph[i].w;
    }

    int source = 0;
    vector<int> distance(vertex, INT_MAX); // ✅ fixed: replaced int distance[vertex]
    distance[source] = 0;

    for (int i = 0; i < vertex - 1; i++) // ✅ standard Bellman–Ford uses V-1 times
    {
        for (int j = 0; j < edge; j++)
        {
            int u = graph[j].u;
            int v = graph[j].v;
            int w = graph[j].w;

            if (distance[u] != INT_MAX && distance[v] > distance[u] + w)
            {
                distance[v] = distance[u] + w;
            }
        }
    }

    for (int j = 0; j < edge; j++)
    {
        int u = graph[j].u;
        int v = graph[j].v;
        int w = graph[j].w;

        if (distance[u] != INT_MAX && distance[v] > distance[u] + w)
        {
            cout << "Negative Cycle!!" << endl;
            return 1;
        }
        else
        {
            cout << "Distance Are: " << endl;
            for (int i = 0; i < vertex; i++)
            {
                cout << "Vertex:" << i << "\tDistance: " << distance[i] << " \n";
            }
        }
    }

    // cout << "Distance Are: " << endl;
    // for (int i = 0; i < vertex; i++)
    // {
    //     cout << "Vertex:" << i << "\tDistance: " << distance[i] << " \n";
    // }

    return 0;
}

/*
7 12
1 6 2
5 6 6
1 5 2
0 1 -1
6 0 2
6 3 -2
0 2 4
3 2 6
3 4 9
4 5 5
4 2 1
5 2 -5
*/
