#include <bits/stdc++.h>

using namespace std;

  int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    cout << __gcd(n - 1, m - 1) + 1 << "\n";
}
