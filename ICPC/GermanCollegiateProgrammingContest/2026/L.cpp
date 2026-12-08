#include <bits/stdc++.h>

using namespace std;

  int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, k;
    cin >> n >> k;

    for (int i = 0; i < n; i++) {
      if (i == 0 || i % k != 0) {
        cout << "a";
      }
      else {
        cout << "x";

        if (i + 1 < n) {
          cout << "y";
          i++;

          if (i + 1 < n) {
            cout << "a";
            i++;
          }
        }
      }
    }
  }
