
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge
{
    int u, v, weight;
};

int parent[20];

// Find parent
int findParent(int x)
{
    if (parent[x] == x)
        return x;

    return findParent(parent[x]);
}

// Compare edges according to weight
bool compareEdges(Edge a, Edge b)
{
    return a.weight < b.weight;
}

int main()
{
    int n, e;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> e;

    if (n < 1 || n > 20 || e < 0)
    {
        cout << "Invalid input";
        return 0;
    }

    vector<Edge> edges(e);

    cout << "Enter edges (u v weight):\n";

    for (int i = 0; i < e; i++)
    {
        cin >> edges[i].u >> edges[i].v >> edges[i].weight;
    }

    // Sort edges by increasing weight
    sort(edges.begin(), edges.end(), compareEdges);

    // Initialize parent array
    for (int i = 0; i < n; i++)
    {
        parent[i] = i;
    }

    int totalCost = 0;
    int count = 0;

    cout << "\nMinimum Spanning Tree:\n";

    for (int i = 0; i < e; i++)
    {
        int u = edges[i].u;
        int v = edges[i].v;

        if (u < 0 || u >= n || v < 0 || v >= n)
        {
            cout << "Invalid vertex number";
            return 0;
        }

        int p1 = findParent(u);
        int p2 = findParent(v);

        if (p1 != p2)
        {
            cout << u << " - " << v
                 << " : " << edges[i].weight << endl;

            parent[p1] = p2;

            totalCost += edges[i].weight;
            count++;
        }

        if (count == n - 1)
            break;
    }

    if (count == n - 1)
        cout << "\nMinimum Cost = " << totalCost;
    else
        cout << "\nMST is not possible";

    return 0;
}
