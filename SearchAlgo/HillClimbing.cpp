#include<bits/stdc++.h>
using namespace std;

void hillClimbing(vector<vector<int>> &graph,
                  vector<int> &heuristic)
{
    int current = 0;

    while(true)
    {
        cout<<current<<" ";

        int best = current;

        for(int neighbor : graph[current])
        {
            if(heuristic[neighbor] < heuristic[best])
                best = neighbor;
        }

        if(best == current)
            break;

        current = best;
    }

    cout<<"\nReached Local Optimum\n";
}

int main()
{
    vector<vector<int>> g(5);

    g[0]={1,2};
    g[1]={3};
    g[2]={4};
    g[3]={};
    g[4]={};

    vector<int> h={5,3,4,0,2};

    hillClimbing(g,h);
}