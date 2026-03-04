#include<bits/stdc++.h>
using namespace std;

void bfs(vector<vector<int>>& graph,int key){

    int n = graph.size();
    vector<bool> visited(n,false);
    queue<int> q;

    q.push(0);
    visited[0] = true;

    while(!q.empty()){

        int node = q.front();
        q.pop();

        if(node == key){
            cout<<"Found"<<endl;
            return;
        }

        for(int neighbor : graph[node]){
            if(neighbor < n && !visited[neighbor]){
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }

    cout<<"Not Found"<<endl;
}

int main(){

    vector<vector<int>> v(5);

    v[0] = {1,2,3};
    v[1] = {2,3,4};
    v[2] = {3,4};
    v[3] = {4};
    v[4] = {0,1,3};

    int key;

    cout<<"Enter node to search: ";
    cin>>key;

    bfs(v,key);

    return 0;
}