#include <bits/stdc++.h>

using namespace std;

  int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, m, c;
    cin >> n >> m >> c;
    vector<vector<int>> edg_G(m);
    vector<vector<int>> edg_B(n);
    vector<int> deg_G(m), in_deg_G(m);
    vector<int> deg_B(n), in_deg_B(n);
    for (int i = 0; i < m; i++) {
      cin >> deg_G[i];
      for (int j = 0; j < deg_G[i]; j++) {
        int v;
        cin >> v;
        v--;
        edg_G[i].push_back(v);
        edg_B[v].push_back(i);
        deg_B[v]++;
        in_deg_B[v]++;
      }
      in_deg_G[i] = deg_G[i];
    }

    set<pair<int, int>> PQ;
    for (int i = 0; i < n; i++) {
      PQ.insert(make_pair(deg_B[i], i));
    }

    while (!PQ.empty()) {
      auto st = *(PQ.begin());
      int band = st.second;
      int freq = st.first;
      
      if (freq >= c) {
        break;
      }
      
      PQ.erase(PQ.begin());
      deg_B[band] = 0;
      for (int i = 0; i < in_deg_B[band]; i++) {
        int guest = edg_B[band][i];
        if (!deg_G[guest]) {
          continue;
        }

        deg_G[guest]--;
        if (deg_G[guest] < (in_deg_G[guest] + 1) / 2) {
          deg_G[guest] = 0;
          for (int j = 0; j < in_deg_G[guest]; j++) {
            int tgt_band = edg_G[guest][j];
            if (!deg_B[tgt_band]) {
              continue;
            }
            
            auto st_band = PQ.find(make_pair(deg_B[tgt_band], tgt_band));
            if (st_band == PQ.end()) {
              continue;
            }
            PQ.erase(st_band);
            deg_B[tgt_band]--;
            PQ.insert(make_pair(deg_B[tgt_band], tgt_band));
          }
        }
      }
    }

    if (PQ.empty()) {
      cout << "impossible\n";
    }
    else {
      cout << "possible\n";
      cout << (int) PQ.size() << "\n";
      while (!PQ.empty()) {
        auto st = *PQ.begin();
        int band = st.second;
        PQ.erase(PQ.begin());

        cout << band + 1;
        if (!PQ.empty()) {
          cout << " ";
        }
      }
    }
  }
