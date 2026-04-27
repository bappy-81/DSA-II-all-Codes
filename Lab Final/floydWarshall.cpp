#include <bits/stdc++.h>
using namespace std;

int main()
{
    int verteces, edges;
    cout << "Enter Number of Verteces and edges: ";
    cin >> verteces >> edges;

    vector<vector<int>> graph(verteces, vector<int>(verteces, INT_MAX));

    for (int i = 0; i < verteces; i++)
        graph[i][i] = 0;

    cout << "Enter the vertex connection and weight:\n";
    for (int i = 0; i < edges; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u][v] = w;
    }

    // ----- Floyd Warshall -----
    for (int k = 0; k < verteces; k++)
    {
        for (int i = 0; i < verteces; i++)
        {
            for (int j = 0; j < verteces; j++)
            {
                if (graph[i][k] != INT_MAX && graph[k][j] != INT_MAX)
                {
                    graph[i][j] = min(graph[i][j], graph[i][k] + graph[k][j]);
                }
            }
        }
    }

    cout << "All pair shortest path:\n";

    for (int i = 0; i < verteces; i++)
    {
        for (int j = 0; j < verteces; j++)
        {
            if (graph[i][j] == INT_MAX)
                cout << "INF ";
            else
                cout << graph[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
