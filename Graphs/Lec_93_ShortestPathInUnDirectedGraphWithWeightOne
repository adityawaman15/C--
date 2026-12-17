
class Solution {
public:
    int shortestPath(vector<vector<int>> &adj, int src, int dest) {
        
        queue<int> q;
        vector<bool> visited(adj.size(), false);
        vector<int> parent(adj.size(), -1);

        q.push(src);
        visited[src] = true;

        while (!q.empty()) {
            int front = q.front();
            q.pop();

            for (auto i : adj[front]) {
                if (!visited[i]) {
                    q.push(i);
                    visited[i] = true;
                    parent[i] = front;
                }
            }
        }

        // Source and destination are the same
        if (src == dest) {
            return 0;
        }

        // Destination is unreachable
        if (parent[dest] == -1) {
            return -1;
        }

        int path = 0;
        int curr = dest;

        while (curr != src) {
            curr = parent[curr];
            path++;
        }

        return path;
    }
};
