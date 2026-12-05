#include <iostream>
#include <queue>
#include <vector>
using namespace std;

/*
    Breadth first searhin using the queue
*/

// we can find out the cycle from the both method from the dfs and from the bfs method
// But for the cycle presetn or not we have to keep the track on the node and the parentnode
void cyclePresentOrNot(vector<int> arr[], int data, int visited[])
{
    queue<pair<int , int> > q;

    q.push(make_pair(data , -1));
    visited[data] = 1;

    while (!q.empty())
    {
        int node = q.front().first;
        int parent  = q.front().second;
        q.pop();

        for (int i = 0; i < arr[node].size(); i++)
        {
            if (visited[arr[node][i]] == 0)
            {
                visited[arr[node][i]] = 1;
                q.push(make_pair(arr[node][i] , node));
            }
            else if(visited[arr[node][i]] != parent)
            {
                cout<<"\ncycle is present : "<<endl;
                return ;
            }
        }
    }

    cout<<endl;
    cout << "the cycle is not present IN the graph : " << endl;
}

void BFS(vector<int> arr[], int visited[], int data)
{
    queue<int> q;
    q.push(data);
    vector<int> ans;
    visited[data] = 1;

    while (!q.empty())
    {
        int node = q.front();
        q.pop();

        // when we pop from the stack then push into the data
        ans.push_back(node);

        for (int i = 0; i < arr[node].size(); i++)
        {
            // if not visited then add in the queue and then visited mark
            if (visited[arr[node][i]] == 0)
            {
                // push in the stack
                q.push(arr[node][i]);
                // then visted the node
                visited[arr[node][i]] = 1;
            }
        }
    }

    cout << "Output of the BFS : " << endl;
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }

    cout << endl;
}

void DFS(vector<int> arr[], int data, int visited[], vector<int> &ans) // passing ans as a refernce is important
{
    // first visit the node
    visited[data] = 1;

    // push back to the answer
    ans.push_back(data);

    // traverse through the node list if not visited then visit and then call the DFS call
    // done the dfs search
    for (int i = 0; i < arr[data].size(); i++)
    {
        if (visited[arr[data][i]] == 0)
        {
            DFS(arr, arr[data][i], visited, ans);
        }
    }

    // it will do it auotmatically backTrack and follow the path correct and give the correct answer
}

void getInputGraph(vector<int> arr[], int vertex, int edge)
{
    while (edge)
    {
        int u, v;
        cin >> u >> v;
        arr[u].push_back(v);

        edge--;
    }
}

void displayGraph(vector<int> arr[], int vertex)
{

    for (int i = 0; i < vertex; i++)
    {
        cout << i << " ->";
        for (int j = 0; j < arr[i].size(); j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    int vertex, edge;

    cout << "Enter the Number of edge and the vertex : " << endl;
    cin >> vertex >> edge;

    vector<int> arr[vertex];
    int visited[vertex] = {0};
    vector<int> ans;

    getInputGraph(arr, vertex, edge);
    displayGraph(arr, vertex);
    BFS(arr, visited, 0);
    cout << endl;

    for (int i = 0; i < vertex; i++)
    {
        visited[i] = 0;
    }
    DFS(arr, 0, visited, ans);

    cout << "THe output of the DFS;" << endl;
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }

    for (int i = 0; i < vertex; i++)
    {
        visited[i] = 0;
    }

    cyclePresentOrNot(arr, 0, visited);

    return 0;
}