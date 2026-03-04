#include<bits/stdc++.h>
using namespace std;

bool dfsSearch(int node, vector<vector<int>> &arr, vector<bool> &visited, int key){

    visited[node] = true;

    if(node == key)
        return true;

    for(int neighbor : arr[node]){
        if(!visited[neighbor]){
            if(dfsSearch(neighbor, arr, visited, key))
                return true;
        }
    }

    return false;
}

void dfs(vector<vector<int>> &arr, int key){

    int n = arr.size();
    vector<bool> visited(n,false);

    if(dfsSearch(0, arr, visited, key))
        cout<<"Found!"<<endl;
    else
        cout<<"Not Found!"<<endl;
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

    dfs(v,key);

    return 0;
}