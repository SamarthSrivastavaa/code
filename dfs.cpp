#include <iostream>
#include <vector>
using namespace std;

void dfsUtil(int v, vector<bool>& visited, vector<vector<int>>& adj) {
    visited[v] = true;
    cout << v << " ";
    for (int u : adj[v])
        if (!visited[u])
            dfsUtil(u, visited, adj);
}

void dfs(vector<vector<int>>& adj, int V, int start) {
    vector<bool> visited(V, false);
    dfsUtil(start, visited, adj);
}

int main() {
    int V = 5;
    vector<vector<int>> adj(V);
    adj[0] = {1, 2};
    adj[1] = {0, 3, 4};
    adj[2] = {0};
    adj[3] = {1};
    adj[4] = {1};

    cout << "DFS traversal: ";
    dfs(adj, V, 0);
    cout << endl;
    return 0;
}
