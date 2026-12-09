#include <iostream>
#include <stack>
#include <queue>
#include <vector>
using namespace std;
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Function : Kruskal algoritham
    > in these method we use the rank method to set use the disjoint set mechanism
    > first all the rank have one element
    > also we need the parent element
    > in these method we get the edge and find the parent if the parent are same them do nothing
    > if the parent are not same then do not then make the larger rank parent of the other node parent
    > add to the dijoint mechnism
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int findParent(int u, vector<int> &parent)
{
    if (u == parent[u])
    {
        // initailly the parent is own itself
        return u;
    }

    return u = parent[u] = findParent(parent[u], parent);
}

void findRank(int u, int v, vector<int> &parent, vector<int> &rank)
{

    // get the parent element
    int pu = findParent(u, parent);
    int pv = findParent(v, parent);

    // now check the parent rank

    if (rank[pv] > rank[pu])
    {
        parent[pu] = pv;
    }
    else if (rank[pv] < rank[pu])
    {
        parent[pv] = pu;
    }
    else
    {
        parent[pu] = pv;
        rank[pv]++;
    }
}

void kruskalAlgoritham(vector<pair<int, int>> arr[], vector<int> &parent, vector<int> &rank, int vertex)
{

    int cost = 0;

    for (int i = 0; i < vertex; i++)
    {
        rank[i] = 0;
    }

    for (int i = 0; i < vertex; i++)
    {
        parent[i] = i;
    }
    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;

    for (int i = 0; i < vertex; i++)
    {
        for (int j = 0; j < arr[i].size(); j++)
        {
            pq.push({arr[i][j].second, {i, arr[i][j].first}});
        }
    }

    while (!pq.empty())
    {
        int wt = pq.top().first;
        int u = pq.top().second.first;
        int v = pq.top().second.second;

        pq.pop();

        if (findParent(u, parent) != findParent(v, parent))
        {
            cost += wt;
            findRank(u, v, parent, rank);
        }
    }

    cout << "The cost require is" << cost << endl;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Function : Prism algoritham
    > required the priority queue
    > the visited node and the parent node
    > and the parent node also the weight is required
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void primsAlgoritham(vector<pair<int, int>> arr[], vector<int> &isMst, vector<int> &parent, int data)
{
    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;

    // weight => zero
    // data => data
    // parent => -1
    pq.push({0, {data, -1}});
    int cost = 0;

    while (!pq.empty())
    {
        int weight = pq.top().first;
        int node = pq.top().second.first;
        int par = pq.top().second.second;

        pq.pop();

        if (!isMst[node])
        {
            cost += weight;
            // first make the part of the mst
            isMst[node] = 1;

            // update the parent node
            parent[node] = par;

            // travel and check that is any node that conatain no parent
            for (int i = 0; i < arr[node].size(); i++)
            {
                // first we get the node
                // second we get the weight
                // if not part the isMst then add to the queue
                if (!isMst[arr[node][i].first])
                {
                    // push the weight first , then the actual node and then the parent node
                    pq.push({arr[node][i].second, {arr[node][i].first, node}});
                    // Do not here the parent of the prism algoritham
                }
            }
        }
    }

    cout << "Weight of the Minimum Spanning Tree : " << cost << endl;
    for (int i = 0; i < parent.size(); i++)
    {
        cout << parent[i] << " ";
    }

    cout << endl;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Function : Wrinting the DFS withou the non recusrion funciont
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void DFSNonRecrsive(
    vector<int> arr[],    // the adjancey matrix represetation
    vector<int> &visited, // to checl the cycle do not get (fasans) in cycle
    vector<int> &ans,     // to store the dfs order
    int node              // node from where we start the DFS node
)
{
    stack<int> st;

    st.push(node);
    visited[node] = 1;
    ans.push_back(node);

    while (!st.empty())
    {
        int node = st.top();
        bool flag = false;
        for (int i = 0; i < arr[node].size(); i++)
        {
            // if node not visited
            // then visite the node
            if (!visited[arr[node][i]])
            {
                visited[arr[node][i]] = 1;
                st.push(arr[node][i]);
                ans.push_back(arr[node][i]);
                flag = true;
                break;
            }
        }

        if (!flag)
        {
            st.pop();
        }
    }

    cout << endl;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    function :
        To detect the Cycle present in the graph or not

    > require the visited node and the current node and the paretn node for chcecking
    > if the node is popped then check of the node is visited and the node is not the parent node then the answer of the cycle is right
    > else the cycle is not present in the graph structire
    > the function will work propelwy for the looping or for the detectCycle
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void detectCycle(vector<int> arr[], vector<int> &visited)
{

    // while pushnin push the parent node and the data node the current node
    queue<pair<int, int>> q;

    q.push({0, -1});
    visited[0] = 1;

    while (!q.empty())
    {
        // from we get the
        int node = q.front().first;
        int parent = q.front().second;
        q.pop();
        for (int i = 0; i < arr[node].size(); i++)
        {
            if (!visited[arr[node][i]])
            {
                q.push({arr[node][i], node});
                visited[arr[node][i]] = 1;
            }
            else if (visited[arr[node][i]] == 1 && arr[node][i] != parent)
            {
                cout << "There is loop is present" << endl;
                return;
            }
        }
    }

    cout << "Loop is not present";
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Function : Applying the BFS int the graph
        the dfs we require the visted node and the queue to Coplete the BFS represeentation
        it is Simple like first enter the first node where we start the bfs and then push the element all the neighbour also
        keep track on the visited node
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void DFS(vector<int> arr[], vector<int> &visited, vector<int> &ans, int node)
{
    visited[node] = 1;
    ans.push_back(node);

    for (int i = 0; i < arr[node].size(); i++)
    {
        if (!visited[arr[node][i]])
        {
            DFS(arr, visited, ans, arr[node][i]);
        }
    }
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Function : Applying the BFS int the graph
        the dfs we require the visted node and the queue to Coplete the BFS represeentation
        it is Simple like first enter the first node where we start the bfs and then push the element all the neighbour also
        keep track on the visited node
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void BFS(vector<int> arr[], vector<int> &visited)
{
    vector<int> ans;
    queue<int> q;
    q.push(0);
    visited[0] = 1;
    ans.push_back(0);

    while (!q.empty())
    {
        int node = q.front();
        q.pop();

        for (int i = 0; i < arr[node].size(); i++)
        {
            if (!visited[arr[node][i]])
            {
                visited[arr[node][i]] = 1;
                ans.push_back(arr[node][i]);
                q.push(arr[node][i]);
            }
        }
    }

    cout << "the BFS of the Graph is : " << endl;
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }

    cout << endl;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Function : To display the graph
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void displayGraph(vector<pair<int, int>> arr[], int vertex)
{

    cout << "================================================================================" << endl;
    cout << "Display The Grapsh : " << endl;
    cout << "THE SIZE OF THE GRAPH IS : " << arr->size() << endl;

    for (int i = 0; i < vertex; i++)
    {
        cout << i << "=>";

        for (int j = 0; j < arr[i].size(); j++)
        {
            cout << "[" << arr[i][j].first << "," << arr[i][j].second << "]" << " ";
        }

        cout << endl;
    }
    cout << "================================================================================" << endl
         << endl;
}

void refill(vector<int> &visited)
{
    for (int i = 0; i < visited.size(); i++)
    {
        visited[i] = 0;
    }
}

void displayDFS(vector<int> &ans)
{

    cout << "The dfs output : " << endl;
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }

    cout << endl;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Main function the Controller : of all the edges and the parent node
    > Main fucntion
    > call all the function
    > store the infromation of the arr and the vertex infromation also
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{

    int vertex = 0, edge = 0;

    cin >> vertex >> edge;

    vector<pair<int, int>> arr[vertex];
    vector<int> visited(vertex, 0);
    vector<int> ans;
    vector<int> parent(vertex, 0);
    vector<int> rank(vertex , 0);

    while (edge)
    {

        int wt, u, v;
        cin >> wt >> u >> v;

        arr[u].push_back({v, wt});
        arr[v].push_back({u, wt});
        edge--;
    }

    displayGraph(arr, vertex);

    // primsAlgoritham(arr, visited, parent, 0);
    kruskalAlgoritham(arr, parent, rank, vertex);
    // BFS(arr, visited);

    // DFS(arr, visited, ans, 0);
    // displayDFS(ans);
    // refill(visited);
    //  detectCycle(arr , visited);
    // ans.clear();
    // DFSNonRecrsive(arr, visited, ans, 0);
    // displayDFS(ans);

    return 0;
}
