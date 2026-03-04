#include<bits/stdc++.h>
using namespace std;

bool DLS(int node,int key,int limit,vector<vector<int>> &graph)
{
    if(node == key)
        return true;

    if(limit <= 0)
        return false;

    for(int neighbor : graph[node])
    {
        if(DLS(neighbor,key,limit-1,graph))
            return true;
    }

    return false;
}

bool IDDFS(vector<vector<int>> &graph,int key,int maxDepth)
{
    for(int depth = 0; depth <= maxDepth; depth++)
    {
        if(DLS(0,key,depth,graph))
            return true;
    }

    return false;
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
    int maxDepth = 4;

    if(IDDFS(g,key,maxDepth))
        cout<<"Found"<<endl;
    else
        cout<<"Not Found"<<endl;
}