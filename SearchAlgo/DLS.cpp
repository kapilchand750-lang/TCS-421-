#include<bits/stdc++.h>
using namespace std;

bool depthLimitedSearch(int node, int key, int limit,
                        vector<vector<int>> &graph,
                        vector<bool> &visited)
{
    if(node == key)
        return true;

    if(limit <= 0)
        return false;

    visited[node] = true;

    for(int neighbor : graph[node])
    {
        if(!visited[neighbor])
        {
            if(depthLimitedSearch(neighbor,key,limit-1,graph,visited))
                return true;
        }
    }

    return false;
}

void DLS(vector<vector<int>> &graph,int key,int limit)
{
    int n = graph.size();
    vector<bool> visited(n,false);

    if(depthLimitedSearch(0,key,limit,graph,visited))
        cout<<"Found"<<endl;
    else
        cout<<"Not Found"<<endl;
}

int main()
{
    vector<vector<int>> g(5);

    g[0]={1,2};
    g[1]={3,4};
    g[2]={};
    g[3]={};
    g[4]={};

    int key = 4;
    int limit = 2;

    DLS(g,key,limit);
}