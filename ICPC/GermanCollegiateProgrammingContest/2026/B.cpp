#include <bits/stdc++.h>

using namespace std;

  int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, k;
    cin >> n >> k;
    vector<int> P(n, -1);
    vector<vector<int>> EDG(n, vector<int>());
    for (int i = 1; i < n; i++) {
      int v;
      cin >> v;
      v--;
      P[i] = v;
      EDG[v].push_back(i);
    }

    vector<int> D(n);
    queue<pair<int, int>> Q;
    Q.push(make_pair(0, 0));
    while (!Q.empty()) {
      auto st = Q.front();
      Q.pop();
      int node = st.first;
      int depth = st.second;

      D[node] = depth;
      
      for (auto c : EDG[node]) {
        Q.push(make_pair(c, depth + 1));
      }
    }

    priority_queue<pair<int, int>> PQ;
    for (int node = 0; node < n; node++) {
      if (EDG[node].empty()) {
        PQ.push(make_pair(D[node], node));
      }
    }

    vector<int> B;
    vector<bool> VIS(n, false);
    while (!PQ.empty()) {
      auto st = PQ.top();
      PQ.pop();
      int node = st.second;

      int last = node;
      bool skip = false;
      for (int i = 0; i < k && node != -1; i++) {
        if (VIS[node]) {
          skip = true;
          break;
        }

        VIS[node] = true;
        last = node;
        node = P[node];
      }

      if (!skip) {
        if (node != -1) {
          PQ.push(make_pair(D[node], node));
        }
        B.push_back(last);
      }
    }

    int b = (int) B.size();
    cout << b << "\n";
    for (int i = 0; i < b; i++) {
      cout << B[i] + 1;
      if (i + 1 < b) {
        cout << " ";
      }
    }
  }
