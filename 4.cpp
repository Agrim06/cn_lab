#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, u, v, w, src;
    cout << "Enter vertices and edges: ";
    cin >> n >> m;

    vector<tuple<int,int,int>> edges;
    cout << "Enter edges (u v weight):\n";
    for(int i = 0; i < m; i++) {
        cin >> u >> v >> w;
        edges.push_back({u, v, w});
    }

    cout << "Enter source: ";
    cin >> src;

    vector<int> d(n, 1e9);
    d[src] = 0;

    for(int i = 0; i < n-1; i++)
        for(auto [u,v,w] : edges)
            if(d[u] != 1e9 && d[u] + w < d[v])
                d[v] = d[u] + w;

    for(auto [u,v,w] : edges)
        if(d[u] != 1e9 && d[u] + w < d[v]) {
            cout << "Negative weight cycle exists\n";
            return 0;
        }

    cout << "Shortest distances:\n";
    for(int i = 0; i < n; i++)
        cout << src << " to " << i << " = "
             << (d[i] == 1e9 ? -1 : d[i]) << endl;

    return 0;
}
