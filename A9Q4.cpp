
#include <iostream>
using namespace std;

int main()
{
    int n;
    int graph[20][20];
    int visited[20] = {0};

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            cin >> graph[i][j];
    }

    visited[0] = 1;

    int edges = 0;
    int totalCost = 0;

    cout << "\nEdges in MST:\n";

    while (edges < n - 1)
    {
        int min = 99999;
        int u = -1, v = -1;

        for (int i = 0; i < n; i++)
        {
            if (visited[i] == 1)
            {
                for (int j = 0; j < n; j++)
                {
                    if (visited[j] == 0 &&
                        graph[i][j] != 0 &&
                        graph[i][j] < min)
                    {
                        min = graph[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        if (u == -1)
        {
            cout << "MST does not exist (graph disconnected)\n";
            return 0;
        }

        cout << u << " - " << v
             << " : " << min << endl;

        visited[v] = 1;

        totalCost += min;
        edges++;
    }

    cout << "Minimum Cost: " << totalCost;

    return 0;
}
