
#include <iostream>
using namespace std;

int main()
{
    int n;
    int graph[20][20];
    int dist[20];
    int visited[20] = {0};

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix (0 for no edge):\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            cin >> graph[i][j];
    }

    int start;

    cout << "Enter starting vertex: ";
    cin >> start;

    // Initialize distances
    for (int i = 0; i < n; i++)
        dist[i] = 99999;

    dist[start] = 0;

    for (int count = 0; count < n; count++)
    {
        int min = 99999;
        int u = -1;

        // Find minimum distance vertex
        for (int i = 0; i < n; i++)
        {
            if (visited[i] == 0 && dist[i] < min)
            {
                min = dist[i];
                u = i;
            }
        }

        if (u == -1)
            break;

        visited[u] = 1;

        // Update neighbouring distances
        for (int v = 0; v < n; v++)
        {
            if (visited[v] == 0 &&
                graph[u][v] > 0 &&
                dist[u] + graph[u][v] < dist[v])
            {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    cout << "\nShortest distances from vertex "
         << start << ":\n";

    for (int i = 0; i < n; i++)
    {
        cout << "Vertex " << i << " : ";

        if (dist[i] == 99999)
            cout << "Unreachable";
        else
            cout << dist[i];

        cout << endl;
    }

    return 0;
}
