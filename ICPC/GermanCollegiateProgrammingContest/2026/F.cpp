#include <bits/stdc++.h>

using namespace std;

  int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    map<string, int> bal;
    map<string, bool> seen;
    for (int i = 0; i < n; i++) {
      string op, v;
      cin >> op >> v;

      if (op == "pickup") {
        if (seen[v] || bal[v] != 0) {
          cout << "no\n";
          return 0;
        }
        
       bal[v]++;
      }
      else {
        if (bal[v] != 1) {
          cout << "no\n";
          return 0;
        }
        
        bal[v]--;
        seen[v] = true;
      }
    }

    for (auto &i : bal) {
      if (i.second != 0) {
          cout << "no\n";
          return 0;
      }
    }

    cout << "yes\n";
  }
