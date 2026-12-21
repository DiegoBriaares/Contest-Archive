#include <bits/stdc++.h>

using namespace std;

    int main () {
      ios_base::sync_with_stdio(0);
      cin.tie(0);

      int t;
      cin >> t;

      auto M = [](int x) {
        return x * 60;
      };
    
      int r = -1;
      if (t <= M(6)) {
        r = 0;
      }
      else if (t > M(6) && t < M(6) + 30) {
        r = t - M(6);
      }
      else if (t >= M(6) + 30 && t <= M(9) + 30) {
        r = 30;
      }
      else if (t > M(9) + 30 && t < M(9) + 45) {
        r = t - M(9);
      }
      else if (t >= M(9) + 45 && t <= M(10) + 45) {
        r = 45;
      }
      else {
        r = t - M(10);
      }

      cout << r;

    }
