#include<bits/stdc++.h>
using namespace std;

struct Node{
    int vertex;
    int fCost;
};

struct compare{
    bool operator()(Node a, Node b){
        return a.fCost > b.fCost;
    }
};

void astar(vector<vector<pair<int,int>>> &graph,
           vector<int> &heuristic,
           int start,
           int goal)
{
    int n = graph.size();

    vector<int> gCost(n, INT_MAX);
    vector<bool> visited(n,false);

    priority_queue<Node, vector<Node>, compare> pq;

    gCost[start] = 0;

    pq.push({start, heuristic[start]});

    while(!pq.empty())
    {
        Node current = pq.top();
        pq.pop();

        int node = current.vertex;

        if(node == goal)
        {
            cout<<"Goal Found\n";
            cout<<"Cost = "<<gCost[node]<<endl;
            return;
        }

        if(visited[node]) continue;

        visited[node] = true;

        for(auto edge : graph[node])
        {
            int neighbor = edge.first;
            int weight = edge.second;

            int newCost = gCost[node] + weight;

            if(newCost < gCost[neighbor])
            {
                gCost[neighbor] = newCost;

                int fCost = newCost + heuristic[neighbor];

                pq.push({neighbor,fCost});
            }
        }
    }

    cout<<"Goal Not Found\n";
}

int main()
{
    vector<vector<pair<int,int>>> graph(5);

    graph[0]={{1,2},{2,4}};
    graph[1]={{3,7},{4,3}};
    graph[2]={{4,1}};
    graph[3]={};
    graph[4]={};

    vector<int> heuristic={7,6,2,1,0};

    astar(graph,heuristic,0,4);
}