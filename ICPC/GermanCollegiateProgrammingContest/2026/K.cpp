#include <bits/stdc++.h>

using namespace std;

#define LIM 100

  int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    vector<vector<char>> G(LIM, vector<char>(LIM, '.'));
    int a;
    cin >> a;
    
    int W = LIM - 2 * 2;
    vector<vector<char>> B(2, vector<char>(W));
    for (int i = 0; i < 2; i++){
      for (int j = 0; j < W; j++) {
        if (i == 0) {
          if (j % 3 != 2) {
            B[i][j] = '#';
          }
          else {
            B[i][j] = 'O';
          }
        }
        else {
          if (j % 3 != 0) {
            B[i][j] = '#';
          }
          else {
            B[i][j] = 'O';
          }
        }
      }
    }

    int n = a / W;
    int m = a % W;
    int row = 2 + n;
    int col = 2 + m;
    auto Offset = [](int x) {
      return (3 - (x % 3)) % 3;
    };

    for (int i = 0; i < 2; i++) {
      for (int j = 0; j < W; j++) {
        G[i][j + 2] = B[i][j];
      }
    }
    for (int i = 0; i < n + 1 + Offset(n + 1); i++) {
      for (int j = 0; j < 2; j++) {
        G[i + 2 - Offset(n + 1)][j] = B[j][i];
      }
    } 
    for (int i = 0; i < n + Offset(n); i++) {
      for (int j = 0; j < 2; j++) {
        G[i + 2 - Offset(n)][W + 2 + j] = B[j][i];
      }
    }

    for (int i = 0; i < 2; i++) {
      for (int j = 0; j <  m + Offset(m); j++) {
        G[row + 1 + i][j + 2 - Offset(m)] = B[i][j];
      }
    }
    for (int i = 0; i < 2; i++) {
      for (int j = 0; j < (W + 2 - col) + Offset(W + 2 - col); j++) {
        G[row + i][j + col] = B[i][j];
      }
    }

    cout << "100 100\n";
    for (int i = 0; i < LIM; i++) {
      for (int j = 0; j < LIM; j++) {
        cout << G[i][j];
      }
      cout << "\n";
    }
  }
