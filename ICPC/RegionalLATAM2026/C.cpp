#include <bits/stdc++.h>

using namespace std;

const int MOD = 998244353;

  int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int R, C, U, L;
    cin >> R >> C >> U >> L;
    R--;
    C--;

    long long T = R + C + (2 * U) + (2 * L);
    long long T1 = R + (2 * U);
    long long T2 = C + (2 * L);

    auto Add = [](long long x, long long y) {
      return (x + y) % MOD;
    };
    auto Mult = [](long long x, long long y) {
      return (x * y) % MOD;
    };

    vector<vector<long long>> dp1(T1 + 1, vector<long long>(U + 1, 0));
    dp1[0][0] = 1;
    for (int i = 0; i < T1; i++) {
      for (int t = 0; t <= min(i, U); t++) {
        if (i - 2 * t < R) {
          dp1[i + 1][t] = Add(dp1[i + 1][t], dp1[i][t]);
        }
        if (i - 2 * t > 0 && t < U) {
          dp1[i + 1][t + 1] = Add(dp1[i + 1][t + 1], dp1[i][t]);
        }
      }
    }


    vector<vector<long long>> dp2(T2 + 1, vector<long long>(L + 1, 0));
    dp2[0][0] = 1;
    for (int i = 0; i < T2; i++) {
      for (int t = 0; t <= min(i, L); t++) {
        if (i - 2 * t < C) {
          dp2[i + 1][t] = Add(dp2[i + 1][t], dp2[i][t]);
        }
        if (i - 2 * t > 0 && t < L) {
          dp2[i + 1][t + 1] = Add(dp2[i + 1][t + 1], dp2[i][t]);
        }
      }
    }

    vector<vector<long long>> comb(T - T1 + 2, vector<long long>(T1 + 2, 0));
    comb[0][0] = 1;
    for (int i = 0; i <= T - T1; i++) {
      for (int j = 0; j <= T1; j++) {
        comb[i + 1][j] = Add(comb[i + 1][j], comb[i][j]);
        comb[i][j + 1] = Add(comb[i][j + 1], comb[i][j]);
      }
    }
    
    long long ans = Mult(comb[T - T1][T1], Mult(dp1[T1][U], dp2[T2][L]));

    cout << ans << "\n";

  }
