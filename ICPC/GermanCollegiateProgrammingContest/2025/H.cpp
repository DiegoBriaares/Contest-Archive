#include <bits/stdc++.h>

using namespace std;

  int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    int a, b;
    cin >> n >> m;
    vector<vector<int>> edg(n);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        u--, v--;
        edg[u].push_back(v);
    }
    cin >> a >> b;
    a--, b--;

    vector<bool> vis_a(n, false);
    queue<int> Q;
    Q.push(a);
    while (!Q.empty()) {
      int node = Q.front();
      Q.pop();

      if (vis_a[node]) {
        continue;
      }

      vis_a[node] = true;
      for (int i = 0; i < (int)edg[node].size(); i++) {
        Q.push(edg[node][i]);
      }
    }

    vector<bool> vis_b(n, false);
    assert(Q.empty());
    Q.push(b);
    while (!Q.empty()) {
      int node = Q.front();
      Q.pop();

      if (vis_a[node]) {
        cout << "yes\n";
        cout << node + 1;
        return 0;
      }
      if (vis_b[node]) {
        continue;
      }

      vis_b[node] = true;
      for (int i = 0; i < (int)edg[node].size(); i++) {
        Q.push(edg[node][i]);
      }
    }
    cout << "no";
  }
