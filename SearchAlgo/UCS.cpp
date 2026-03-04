#include<bits/stdc++.h>
using namespace std;

void ucs(vector<vector<pair<int,int>>> &graph,int start){

    int n = graph.size();
    vector<int> dist(n,INT_MAX);

    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    pq.push({0,start});
    dist[start] = 0;

    while(!pq.empty()){

        auto top = pq.top();
        pq.pop();

        int cost = top.first;
        int node = top.second;

        for(auto neighbor : graph[node]){

            int next = neighbor.first;
            int weight = neighbor.second;

            if(dist[next] > cost + weight){

                dist[next] = cost + weight;
                pq.push({dist[next],next});
            }
        }
    }

    for(int i=0;i<n;i++)
        cout<<"Cost to "<<i<<" = "<<dist[i]<<endl;
}

int main(){

    vector<vector<pair<int,int>>> g(4);

    g[0] = {{1,2},{2,4}};
    g[1] = {{2,1},{3,7}};
    g[2] = {{3,3}};
    g[3] = {};

    ucs(g,0);
}