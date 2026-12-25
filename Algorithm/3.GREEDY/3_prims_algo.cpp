#include <bits/stdc++.h>
using namespace std;

int main() {
    int V, E;
    cout << "Enter number of vertices and edges: ";
    cin >> V >> E;
    vector<vector<pair<int, int>>> adj(V);
    cout<<"Enter source and destination and then weight: "<<endl;
    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }
    vector<bool> vis(V, false);
    priority_queue<pair<int, int>,vector<pair<int, int>>,greater<pair<int, int>>> pq;
    pq.push({0, 0});
    int totalWeight = 0;
    int edgeCount = 0;
    while (!pq.empty()) {
        auto [weight, u] = pq.top();
        pq.pop();

        if (vis[u])
            continue;
        
        vis[u] = true;
        totalWeight += weight;
        if (weight != 0) {
            edgeCount++;
            cout << "Selected vertex: " << u
                 << ", edge weight: " << weight << '\n';
        }
        for (auto [v, w] : adj[u]) {
            if (!vis[v]) {
                pq.push({w, v});
            }
        }
    }
    if (edgeCount != V - 1) {
        cout << "Graph is disconnected. MST does not exist.\n";
    } else {
        cout << "Total MST weight: " << totalWeight << '\n';
    }

    return 0;
}