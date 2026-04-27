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

    Edge graph[edge];

    map<char, int> mp;
    int index = 0;

    for (int i = 0; i < edge; i++)
    {
        /* code */
        // cin >> graph[i].u >> graph[i].v >> graph[i].w;
        char u, v;
        int w;
        cin >> u >> v >> w;
        if (mp.find(u) == mp.end())
        {
            mp[u] = index;
            index++;
        }
        if (mp.find(u) == mp.end())
        {
            mp[v] = index;
            index++;
        }
        graph[i].u = mp[u];
        graph[i].v = mp[v];
        graph[i].w = w;
    }

    int source = 0;
    int distance[vertex];
    for (int i = 0; i < vertex; i++)
    {
        /* code */
        distance[i] = INT_MAX;
    }

    distance[source] = 0;

    for (int i = 0; i < vertex; i++)
    {
        /* code */
        for (int j = 0; j < edge; j++)
        {
            /* code */
            int u = graph[j].u;
            int v = graph[j].v;
            int w = graph[j].w;

            if (distance[u] != INT_MAX && distance[v] > distance[u] + w)
            {
                /* code */
                distance[v] = distance[u] + w;
            }
        }
    }
    // bool nc = false;
    int temp = 0;
    for (int j = 0; j < edge; j++)
    {
        /* code */
        int u = graph[j].u;
        int v = graph[j].v;
        int w = graph[j].w;

        if (distance[u] != INT_MAX && distance[v] > distance[u] + w)
        {
            /* code */
            // distance[v] = distance[u] + w;
            cout << "Negative Cycle!!" << endl;
            // nc = true;
            temp = 1;
            break;
            // return 1;
        }
    }
    if (temp == 1)
    {
        return 1;
    }
    else
    {

        cout << "Distance Are: " << endl;

        for (auto &it : mp)
        {

            cout << "Vertex: " << it.first << "\tDistance" << distance[it.second] << endl;
        }
        // for (int i = 0; i < vertex; i++)
        // {
        //     /* code */
        //     cout << "Vertex:" << i << "\tDistance: " << distance[i] << " \n";
        // }
    }
    return 0;
}

/*
7 12
0 1 -1
0 2 4
1 5 2
1 6 2
2 4 -2
3 4 9
3 2 6
4 5 5
5 2 -5
5 6 6
6 0 2
6 3 -2

*/