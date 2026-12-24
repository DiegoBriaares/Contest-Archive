#include <bits/stdc++.h>

using namespace std;

#define T first
#define U second.first
#define V second.second

  int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    vector<pair<int, pair<int, int>>> p(m);
    for (int i = 0; i < m; i++) {
      int u, v, t;
      cin >> u >> v >> t;
      u--, v--;
      p[i] = make_pair(t, make_pair(u, v));
    }

    vector<int> r(n);
    vector<int> sz(n);
    for (int i = 0; i < n; i++) {
      r[i] = i;
      sz[i] = 1;
    }

    function<int(int)> Find = [&] (int v) {
      if (v == r[v]) {
        return v;
      }
      
      r[v] = Find(r[v]);
      return r[v];
    };

    function<void(int, int)> Union = [&](int u, int v) {
      u = Find(u);
      v = Find(v);
      if (u == v) {
        return;
      }
      
      if (sz[u] < sz[v]) {
        r[u] = r[v];
        sz[v] += sz[u];
      }
      else {
        r[v] = r[u];
        sz[u] += sz[v];
      }
    };
    
    vector<vector<int>> edg(n);
    vector<int> col(n, -1);
    function<bool(int)> Bip = [&] (int u) {
      if (col[u] == -1) {
        col[u] = 0;
      }

      bool bip = true;
      for (int i = 0; i < (int)edg[u].size(); i++) {
        int v = edg[u][i];
        if (col[v] == -1) {
          col[v] = !col[u]; 
          bip = bip && Bip(v);
        }
        else if (col[u] == col[v]) {
          return false;
        }
      }
      return bip;
    };

    vector<int> vis(n, false);
    long long A = 0;
    long long B = 0;
    function<void(int)> Add = [&] (int u) {
      if (vis[u]) {
        return;
      }
      vis[u] = true;

      if (col[u] == 0) {
        A += sz[Find(u)];
      }
      else {
        B += sz[Find(u)];
      }

      for (int i = 0; i < (int)edg[u].size(); i++) {
        int v = edg[u][i];
        Add(v);
      }
    };

    long long ones = 0;
    sort(p.rbegin(), p.rend());
    for (int it = 0; it < m;) {
      int j = it + 1;
      while (j < m && p[j].T == p[it].T) {
        j++;
      }

      for (int i = it; i < j; i++) {
        if (Find(p[i].U) == Find(p[i].V)) {
          cout << "impossible";
          return 0;
        }

        p[i].U = Find(p[i].U); 
        p[i].V = Find(p[i].V); 

        edg[p[i].U].push_back(p[i].V);
        edg[p[i].V].push_back(p[i].U);
      }

      for (int i = it; i < j; i++) {
        if (col[p[i].U] != -1) {
          continue;
        }

        if (!Bip(p[i].U)) {
          cout << "impossible";
          return 0;
        }
      }
      
      for (int i = it; i < j; i++) {
        if (!vis[p[i].U]) {
          A = B = 0;
          Add(p[i].U);
          ones += min(A, B);
        }
      }

      for (int i = it; i < j; i++) {
        vis[p[i].U] = false;
        vis[p[i].V] = false;
        col[p[i].U] = -1;
        col[p[i].V] = -1;
        edg[p[i].U].clear();
        edg[p[i].V].clear();

        Union(p[i].U, p[i].V);
      }

      it = j;
    }

    cout << "possible\n";
    cout << ones;
  }

  /* This one is Accepted, and it should not under the typical recursive stack limits; because the bipartite check and the minimum-side-size addition is recursive (dfs) rather than iterative (bfs). The reason is ththat the test cases do not form very deep graphs; it would enhance the test cases to form such big graphs. */
