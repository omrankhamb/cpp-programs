#include <iostream>
#include <vector>
#include <queue>
#include <climits>

using namespace std;

/*
    Dijkstra's Algorithm using Priority Queue (Min Heap)

    Time Complexity : O((V + E) * log(V))
    Space Complexity : O(V)

    Adjacency List Representation:
    adj[u] contains pairs of the form {v, weight}

    Example:
    adj[0].push_back({1, 10});

    Means:
    0 ----10----> 1
*/

vector<int> dijkstra(int V, vector<pair<int, int>> adj[], int S)
{
    // Stores the shortest distance from source to every node
    vector<int> dist(V, INT_MAX);

    // Keeps track of nodes whose shortest distance is finalized
    vector<int> visited(V, 0);

    /*
        Min Heap

        first  = distance
        second = node

        The node having minimum distance
        will always come at the top.
    */
    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
    > pq;

    // Distance from source to itself is 0
    dist[S] = 0;

    // Push {distance, node}
    pq.push({0, S});

    while (!pq.empty())
    {
        // Extract the node having minimum distance
        int node = pq.top().second;
        pq.pop();

        /*
            If this node is already processed,
            no need to process it again.
        */
        if (visited[node])
        {
            continue;
        }

        // Mark current node as explored
        visited[node] = 1;

        /*
            Traverse all neighbours of the current node
        */
        for (int i = 0; i < adj[node].size(); i++)
        {
            int neighbour = adj[node][i].first;
            int weight = adj[node][i].second;

            /*
                Relaxation Step

                If going through the current node
                gives a shorter path to the neighbour,
                update the distance.
            */
            if (!visited[neighbour] &&
                dist[node] + weight < dist[neighbour])
            {
                // Update shortest distance
                dist[neighbour] = dist[node] + weight;

                // Push updated distance into heap
                pq.push({dist[neighbour], neighbour});
            }
        }
    }

    return dist;
}

int main()
{
    int V = 5;

    /*
        Creating Adjacency List

        pair.first  = neighbour node
        pair.second = weight
    */
    vector<pair<int, int>> adj[V];

    // Directed Graph

    adj[0].push_back({1, 10});
    adj[0].push_back({4, 5});

    adj[1].push_back({2, 1});
    adj[1].push_back({4, 2});

    adj[2].push_back({3, 4});

    adj[3].push_back({0, 7});
    adj[3].push_back({2, 6});

    adj[4].push_back({1, 3});
    adj[4].push_back({2, 9});
    adj[4].push_back({3, 2});

    // Source Vertex
    int source = 0;

    // Run Dijkstra Algorithm
    vector<int> ans = dijkstra(V, adj, source);

    cout << "Shortest Distance from Source Node "
         << source << endl;

    // Print shortest distances
    for (int i = 0; i < V; i++)
    {
        cout << "Node " << i
             << " -> "
             << ans[i]
             << endl;
    }

    return 0;
}