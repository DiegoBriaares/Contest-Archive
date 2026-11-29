#include <bits/stdc++.h>

using namespace std;

  int main () {
    vector<pair<int, int>> M(3);
    int st;
    int r, c;
    int r_, c_;
    vector<vector<bool>> G(60, vector<bool>(43, false));

    st = 1;
    M[0] = make_pair(3, 3);
    while (true) {
      r = M[st - 1].first;
      c = M[st - 1].second;

      cout << r << " " << c << "\n";
      fflush(stdout);
      cin >> r_ >> c_;

      G[r][c] = true;
      G[r_][c_] = true;

      if (st == 1) {
        if (r_ == r) {
          r = r + 1;
        }
        else {
          c = c + 1; 
        }
      }
      else if (st == 2) {
        if (M[st - 1].first == M[st - 2].first) {
          if (!G[r][c - 2]) {
            c = c - 2;
          }
          else {
            c = c + 1;
          }
        }
        else {
          if (!G[r - 2][c]) {
            r = r - 2;
          }
          else {
            r = r + 1;
          }
        }
      }
      else {
        break;
      }
           
      M[st] = make_pair(r, c);
      st++;
    }
  }
