/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.12.06 12:53:14
**/
#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")
 
using namespace std;
using ll = long long;
 
#ifdef MAIY
#include "debug.h"
#else
#define debug(...) 166
#endif
 
#define ALL(x) (x).begin(), (x).end()
#define REP(i, n) for (int i = 0; i < (n); ++i)
#define FOR(i, a, b) for (int i = (a); i <= (b); ++i) 
#define FOD(i, a, b) for (int i = (a); i >= (b); --i) 

#define __deg(n, p) for (int i = (p); i <= (n); i *= p)
#define __is_perfect(n) for (int p = 1; p <= 33; ++p) if (__is_prime(p)) pow(2, p) - 1
#define __backet_count(n) n /= 2; cout << fac(2 * n) * inv(n + 1) & inv(n) << "\n";
#define __divide_candy(n) cout << ((i - 1) * (f[i - 1] + f[i - 2])) << "\n";
#define __dtru_cke() put(low[v] >= disc[u])
#define __dearrangment() (!n = (n - 1) * (!n - 1 + !n - 2) => 1 = 0, 2 = 1)

const int MOD = 1e9 + 7;
using Matrix = vector <vector <long long>>;

Matrix mMul(Matrix &A, Matrix &B) {
  int n = A.size();
  int m = A[0].size();
  int p = B[0].size();

  Matrix C(n, vector <long long> (p, 0));
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < p; ++j) {
      long long ans = 0;
      for (int k = 0; k < m; ++k) {
        ans = (ans + ((A[i][k] * B[k][j]) % MOD) % MOD) % MOD;
      }
      C[i][j] = ans;
    }
  }
  return C;
}

Matrix mPow(Matrix A, long long b) {
  int n = A.size();
  Matrix ans(n, vector <long long> (n, 0));
  for (int i = 0; i < n; ++i) ans[i][i] = 1;

  while (b) {
    if (b & 1) ans = mMul(ans, A);
    A = mMul(A, A);
    b >>= 1;
  }
  return ans;
}

void solve(int test_case) {
  long long n;
  cin >> n;

  Matrix B(1, vector <long long> (6, 0));
  Matrix base(6, vector <long long> (6, 0));

  B[0][5] = 1;
  for (int i = 0; i < 5; ++i) {
    base[i + 1][i] = 1;
  }

  for (int i = 0; i < 6; ++i) base[i][5] = 1;

  base = mPow(base, n);
  B = mMul(B, base);

  cout << B[0][5] << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  #ifdef MAIY 
    freopen("feast.in", "r", stdin); 
    freopen("feast.out", "w", stdout);
  #endif
 
  int test = 1;
  // cin >> test;

  for (int test_case = 1; test_case <= test; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}