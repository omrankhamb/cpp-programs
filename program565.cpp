#include <iostream>
#include <queue>
#include <vector>
using namespace std;

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Minimum spanning tree using the Kruskal algoritham

    step1 : create the priorty queue
    step2 : add the weight , node and the parent element
    step3 : then check the popped node is the part of the spanning tree or not if not then
    step4 : the make the part of the spanning tree and then set the parent node
    step5 : traverse the node list the node which are not vistied then visit them and then in to the list
    step6 : add to the queue detils
*/
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int findParent(int u, vector<int> &parent)
{
    if (u == parent[u])
    {
        return u;
    }
    // Compressin is done here
    return u = parent[u] = findParent(parent[u], parent);
}

void findRank(int u, int v, vector<int> &parent, vector<int> &rank)
{

    // first find the parent
    int pu = findParent(u, parent);
    int pv = findParent(v, parent);

    // according to the parent then find the rank or set the rank
    if (rank[pu] > rank[pv])
    {

        // if my rank is low then the node become the child of the another node
        parent[pv] = pu;
    }
    else if (rank[pv] > rank[pu])
    {
        parent[pu] = pv;
    }
    else
    // if rank is same then add the two sets and set the rank which have the lowest rank and set to the highest rank
    {// these condiditon is used wehn the rank is same

        // if rank is same then make the parent are equal 
        parent[pu] = pv;
        rank[pv]++;
    }
}

void kruskal(vector<pair<int, int>> arr[], int vertex)
{

    // To track on the parent node
    vector<int> parent(vertex);

    // to find the rank of the element node
    vector<int> rank(vertex, 0);

    // to find the cost if the minimum spanning tree
    int cost = 0;

    // set the parent to its own element
    for (int i = 0; i < vertex; i++)
    {
        parent[i] = i;
        // set the parent in its own initially
    }

    // the priority queue is used for the find the minimum weight
    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;

    for (int i = 0; i < vertex; i++)
    {
        for (int j = 0; j < arr[i].size(); j++)
        {
            pq.push({arr[i][j].second, {i, arr[i][j].first}});
        }
    }

    // continue until the priority will not become empty
    while (!pq.empty())
    {
        // weight if the node
        int wt = pq.top().first;
        // First  node
        int u = pq.top().second.first;

        // parent node
        int v = pq.top().second.second;

        pq.pop();

        // if the parent not equal the find the rank
        // the smaller tank change the parent
        // set the higher rank as a parent
        if (findParent(u, parent) != findParent(v, parent))
        {
            cost += wt;
            findRank(u, v, parent, rank);
        }
    }
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Minimum spanning tree using the prism algoritham

    step1 : create the priorty queue
    step2 : add the weight , node and the parent element
    step3 : then check the popped node is the part of the spanning tree or not if not then
    step4 : the make the part of the spanning tree and then set the parent node
    step5 : traverse the node list the node which are not vistied then visit them and then in to the list
    step6 : add to the queue detils
*/
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void spanningTree(vector<pair<int, int>> arr[], vector<int> &isMst, vector<int> &parent)
{
    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq; // use the prioruty queue to find out the minimum edge from the list
    int cost = 0;

    // push the first element in the priority queue
    pq.push({0, {0, -1}});

    while (!pq.empty())
    {

        // get the minimum first infromation
        int weight = pq.top().first;
        int node = pq.top().second.first;
        int par = pq.top().second.second;

        // Pop the node
        pq.pop();

        // first check the part of the spanning tree or not
        if (!isMst[node])
        {
            // mark the mst as a visited
            isMst[node] = 1;

            // set the parent node
            parent[node] = par;
            // add the cost
            cost += weight;

            // find the node in the list
            for (int i = 0; i < arr[node].size(); i++)
            {
                // if not the part of the mst then make the part of the mst
                if (!isMst[arr[node][i].first])
                {
                    // push in to the queue
                    pq.push({arr[node][i].second, {arr[node][i].first, node}});
                }
            }
        }
    }

    // then the minimum cost is required is :
    cout << "the cost required is : " << cost << endl;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    The Grpah is weighted graph which contain the edge which have the value and the vertices
*/
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void getInputGraph(vector<pair<int, int>> arr[], int vertex, int edge)
{
    while (edge)
    {
        int u, v, weight;
        cin >> u >> v >> weight;

        // PUsh the graph node and the weighted value require to go
        arr[u].push_back({v, weight});
        edge--;
    }
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    The Grpah is weighted graph which contain the edge which have the value and the vertices
*/
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void displayGraph(vector<pair<int, int>> arr[], int vertex)
{

    for (int i = 0; i < vertex; i++)
    {
        cout << i << " ->";
        for (int j = 0; j < arr[i].size(); j++)
        {
            cout << "[" << arr[i][j].first << "," << arr[i][j].second << "]  , ";
        }
        cout << endl;
    }
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Detect the cycle present in the graph or not first
    first check the node is vidited or not id not visitd then visit and push in to the queue withe parent node
    if the node is visited and the neighbour is not the parent node then the cycle is present in the graph
*/
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void detectCycle(vector<pair<int, int>> arr[], int vertex, vector<int> &visited, int data) // data is for where we start the BFS
{
    queue<pair<int, int>> q;
    q.push({data, -1});
    visited[data] = 1;

    while (!q.empty())
    {
        int node = q.front().first;
        int parent = q.front().second;
        q.pop();

        for (int i = 0; i < arr[node].size(); i++)
        {
            if (visited[arr[node][i].first] == 0)
            {
                visited[arr[node][i].first] = 1;
                q.push({arr[node][i].first, node});
            }
            // node is already visited and not the parent node then the cycle is present in the graph
            else if (visited[arr[node][i].first] == 1 && arr[node][i].first != parent)
            {
                cout << "Cycle is present in the grapsh : " << endl;
                return;
            }
        }
    }

    cout << "Cycle is not present in the graph " << endl;
    return;
}

int main()
{

    int vertex = 0, edge = 0;

    // contain the node and the weighter value

    cin >> vertex >> edge;
    vector<int> visited(vertex, 0); // initial the size and the values
    vector<int> parent(vertex, 0);
    vector<pair<int, int>> arr[vertex];
    getInputGraph(arr, vertex, edge);
    displayGraph(arr, vertex);
    detectCycle(arr, vertex, visited, 0);

    for (int i = 0; i < visited.size(); i++)
    {
        visited[i] = 0;
    }
    spanningTree(arr, visited, parent);

    for (int i = 0; i < visited.size(); i++)
    {
        cout << visited[i] << " ";
    }

    cout << "Program endend successfully" << endl;

    cout << endl;

    return 0;
}
