#include <iostream>
#include <vector>
#include<queue>
using namespace std;


////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    DFS Non recursive the graph order traversal :
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void DFS(int node , vector<int> adjList[] , vector<int>&visited , vector<int> &ans)
{
    visited[node] = 1;
    ans.push_back(node);


    for(int i = 0 ; i < adjList[node].size() ; i++)
    {
        if(!visited[adjList[node][i]])
        {
            DFS(adjList[node][i] , adjList , visited , ans);
        }
    }
}

int main()
{

    int vertex, edges;
    cout << "Enter the vertex and the edges : " << endl;
    cin >> vertex >> edges;
    vector<int> adjList[vertex];

    for (int i = 0; i < edges; i++)
    {
        int u, v;
        cin >> u >> v;
        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }

    for (int i = 0; i < vertex; i++)
    {
        cout<<i<<"-> ";
        for(int j = 0 ; j < adjList[i].size() ; j++)
        {
            cout<<adjList[i][j]<<" ";
        }
        cout<<endl;
    }


    vector<int> visited(vertex , 0); 
    queue<int> q;
    vector<int> ans;

    DFS(0 , adjList , visited , ans);

    for(int i  : ans)
    {
        cout<<i<<" ";
    }
    // q.push(1);
    // visited[1] = 1;
    // ans.push_back(1);

    // while (!q.empty())
    // {
    //     int node = q.front();
    //     q.pop();

    //     for(int i = 0 ; i < adjList[node].size() ; i++)
    //     {
    //         if(!visited[adjList[node][i]])
    //         {
    //             visited[adjList[node][i]] = 1;
    //             q.push(adjList[node][i]);
    //             ans.push_back(adjList[node][i]);
    //         }
    //     }

    // }

    // for(int i  : ans)
    // {
    //     cout<<i<<" ";
    // }
    

    return 0;
}