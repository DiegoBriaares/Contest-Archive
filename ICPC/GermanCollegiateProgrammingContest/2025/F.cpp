#include <bits/stdc++.h>

using namespace std;

  int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int h, w;
    cin >> h >> w;
    vector<vector<bool>> G(h, vector<bool>(w, false));
    for (int i = 0; i < h; i++) {
      for (int j = 0; j < w; j++) {
        char c;
        cin >> c;
        G[i][j] = (c == '#');
      }
    }

    vector<vector<bool>> mk(h, vector<bool>(w));
    function<bool(int)> D = [&](int l) {
      for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
          mk[i][j] = false;
        }
      }

      for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
          if (mk[i][j] || !G[i][j]) {
            continue;
          }

          for (int it1 = 0; it1 < l; it1++) {
            for (int it2 = 0; it2 < l; it2++) {
              if (i + it1 >= h || j + it2 >= w || 
                  mk[i + it1][j + it2] ||
                  !G[i + it1][j + it2]) {
                return false;
              }

              mk[i + it1][j + it2] = true;
            }
          }
        }
      }
      return true;
    };

    int W = 0;
    for (int i = 0; i < h; i++) {
      for (int j = 0; j < w; j++) {
        if (G[i][j]) {
          do {
            W++;
            j++;
          }while(j < w && G[i][j]);

          break;
        }
      }
      if (W) {
        break;
      }
    }
      
    for (int d = W; d > 0; d--) {
      if (W % d == 0) {
        if (D(d)) {
          cout << d;
          return 0;
        }
      }
    }

    assert(false);
  }
