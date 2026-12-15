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

void BFS(unordered_map<int, vector<int>> &AdjList,
         unordered_map<int, bool> &visited,
         vector<int> &Output, int node) {

    queue<int> q;
    q.push(node);
    visited[node] = 1;

    while(!q.empty()) {

        int frontNode = q.front();
        q.pop();

        Output.push_back(frontNode);

        for(auto i : AdjList[frontNode]) {
            if(!visited[i]) {
                q.push(i);
                visited[i] = 1;
            }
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
            BFS(AdjList, visited, Output, i);
        }
    }

    for(auto i : Output) {
        cout << i << " ";
    }

    return 0;
}
