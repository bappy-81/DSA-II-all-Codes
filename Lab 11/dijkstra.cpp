#include <bits/stdc++.h>
using namespace std;

int main()
{

    int vertex, edge;
    cin >> vertex >> edge;

    vector<vector<pair<int, int>>> graph(vertex);

    for (int i = 0; i < vertex; i++)
    {
        /* code */
        int u, v, w;
        cin >> u >> v >> w;
        graph[u].push_back(make_pair(v, w));

        graph[v].push_back(make_pair(u, w));
    }
    int source = 0;
    int visited[vertex];

    priority_queue<pair<int, int>, vector<pair<int, int>>,
                   greater<pair<int, int>>>
        pq;

    for (int i = 0; i < vertex; i++)
    {
        /* code */
        visited[i] = INT_MAX;
    }

    visited[source] = 0;

    pq.push(make_pair(0, source));

    while (!pq.empty())
    {
        /* code */
        int u = pq.top().second;
        int dist = pq.top().first;
        pq.pop();

        for (int i = 0; i < graph[u].size(); i++)
        {
            /* code */
            int v = graph[u][i].first;
            int cost = graph[u][i].second;

            if (visited[v] > visited[u] + cost)
            {
                visited[v] = visited[u] + cost;
                pq.push(make_pair(visited[v], v));
            }
        }
    }

    cout << "Distance from source are: \n";
    for (int i = 0; i < vertex; i++)
    {
        /* code */
        cout << "Node: " << i << "\tDistance: " << visited[i];
    }

    return 0;
}