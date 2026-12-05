#include <iostream>
#include <queue>
#include <vector>
using namespace std;

/*
    Breadth first searhin using the queue
*/


void cyclePresentorNot(vector<int>arr [] , int data , int visited[])
{
    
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


void DFS(vector<int> arr[] , int data , int visited[] , vector<int> &ans)   // passing ans as a refernce is important
{
    // first visit the node
    visited[data] = 1;

    // push back to the answer
    ans.push_back(data);

    // traverse through the node list if not visited then visit and then call the DFS call 
    // done the dfs search
    for(int i = 0 ; i < arr[data].size() ; i++)
    {
        if(visited[arr[data][i]] == 0)
        {
            DFS(arr , arr[data][i] , visited , ans);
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
        arr[v].push_back(u);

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
    cout<<endl;
    for(int i = 0 ; i < vertex ; i++)
    {
        visited[i] = 0;
    }
    DFS(arr , 0 , visited , ans);


    
    cout<<"THe output of the DFS;"<<endl;
    for(int  i = 0 ; i < ans.size() ; i++)
    {
        cout<<ans[i]<<" ";
    }

    return 0;
}