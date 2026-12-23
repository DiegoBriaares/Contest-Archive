#include <bits/stdc++.h>

using namespace std;

  int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    int x, y;
    int mnx, mxx;
    int mny, mxy;
    mnx = mny = 1e9;
    mxx = mxy = 1;
    while (n--) {
      cin >> x >> y;
      mnx = min(mnx, x);
      mny = min(mny, y);
      mxx = max(mxx, x);
      mxy = max(mxy, y);
    }

    cout << "4\n";
    cout << mnx << " " << mny << "\n";
    cout << mxx << " " << mny << "\n";
    cout << mxx << " " << mxy << "\n";
    cout << mnx << " " << mxy;
  }
