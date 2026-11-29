#include <bits/stdc++.h>

using namespace std;

  int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> edg(n);
    for (int i = 0; i < m; i++) {
      int a, b;
      cin >> a >> b;
      a--, b--;
      edg[a].push_back(b);
      edg[b].push_back(a);
    }

    queue<pair<int, pair<int, int>>> Q;
    vector<pair<int, bool>> mnp(n, make_pair(-1, false));
    Q.push(make_pair(0, make_pair(0, -1)));
    while (!Q.empty()) {
      int node = Q.front().first;
      int edgs = Q.front().second.first;
      int from = Q.front().second.second;
      Q.pop();

      if (node == n - 1) {
        continue;
      } 
      
      for (int i = 0; i < edg[node].size(); i++) {
        int to = edg[node][i];
        if (to == from) {
          continue;
        }
        if (mnp[to].first == -1) { 
          Q.push(make_pair(to, make_pair(edgs + 1, node)));
          mnp[to].first = edgs + 1;
        }
        else if (!mnp[to].second && edgs == mnp[to].first) {
          Q.push(make_pair(to, make_pair(edgs + 1, node)));
          mnp[to].second = true;
        }
      }
    }

    if (mnp[n - 1].second) {
      cout << "possible\n";
    }
    else {
      cout << "impossible\n";
    }

  }
