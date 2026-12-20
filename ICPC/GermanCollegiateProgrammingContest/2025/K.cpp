#include <bits/stdc++.h>

using namespace std;

  int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, a, b;
    cin >> n >> a >> b;

    if (a + b - 1 > n || a + b == 2) {
      cout << "no";
      return 0;
    }

    cout << "yes\n";
    if (a == 1) {
      cout << n << " ";
      for (int i = 0; i < (n - 2) - (b - 2); i++) {
        cout << (i + 1) << " ";
      }
      cout << n - 1 << " ";
      for (int i = 0; i < (b - 2); i++) {
        cout << (n - 2) - i  << " ";
      }
    }
    else {
      for (int i = 0; i < (a - 2); i++) {
        cout << (i + 1) << " ";
      }
      cout << n - 1 << " ";
      for (int i = 0; i < n - a - (b - 1); i++) {
        cout << (a - 2) + i + 1 << " ";
      }
      cout << n << " ";
      for (int i = 0; i < (b - 1); i++) {
        cout << (n - 2) - i << " ";
      }
    }
  }
