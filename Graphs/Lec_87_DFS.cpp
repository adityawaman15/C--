#include <iostream>
#include <unordered_map>
#include <vector>
#include <queue>
using namespace std;

void AdjListCreate(unordered_map<int, vector<int>> &AdjList,
                   vector<pair<int,int>> &edges) {

    for(auto i : edges) {
        AdjList[i.first].push_back(i.second);
        AdjList[i.second].push_back(i.first);
    }
}

void DFS(unordered_map<int, vector<int>> &AdjList,
         unordered_map<int, bool> &visited,
         vector<int> &Output, int node) {

            Output.push_back(node);
            visited[node] = 1;

            for(auto i: AdjList[node]){
                if(!visited[i]){
                    DFS(AdjList,visited,Output,i);
                }
            }

}

int main() {

    unordered_map<int, bool> visited;

    int vertices;
    cout << "Enter number of vertices | ";
    cin >> vertices;

    int m;
    cout << "Enter number of edges | ";
    cin >> m;

    vector<pair<int,int>> edges;

    int u, v;

    for(int i = 0; i < m; i++) {
        cout << "Enter edge " << i+1 << " (u,v) | ";
        cin >> u >> v;
        edges.push_back(make_pair(u,v));
    }

    unordered_map<int, vector<int>> AdjList;

    AdjListCreate(AdjList, edges);

    vector<int> Output;


    for(int i = 1; i <= vertices; i++) {
        if(!visited[i]) {
            DFS(AdjList, visited, Output, i);
        }
    }

    for(auto i : Output) {
        cout << i << " ";
    }

    return 0;
}
