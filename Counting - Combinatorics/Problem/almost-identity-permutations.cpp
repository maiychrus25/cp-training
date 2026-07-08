/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.12.03 13:44:37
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

const int N = 1e6 + 5;
const int MOD = 1e9 + 7;

long long D[1005];
long long C[1005][5];

// Sẽ chọn số phần tử không hợp lệ: 0 <= t <= k
// Đối với t phần tử không hợp lệ số cách lấy
// là tổ hợp chập n của t và mỗi cách lấy thì lại có
// số cách sắp xếp sao cho chúng t phần tử phải khác
// vị trí ban đầu -> dearrangement của t -> !t

// Công thức tổng quát: answer = nCt * !t

void solve(int test_case) {
  int n, k;
  cin >> n >> k;

  for (int i = 1; i <= 1000; ++i) {
    for (int j = 0; j <= 4; ++j) {
      if (i == j || j == 0)
        C[i][j] = 1;
      else C[i][j] = C[i - 1][j] + C[i - 1][j - 1];
    }
  }

  D[0] = 1;
  D[1] = 0;
  for (int i = 2; i <= k; ++i) {
    D[i] = (i - 1) * (D[i - 1] + D[i - 2]);
  }

  long long ans = 0;
  for (int i = 0; i <= k ; ++i) {
    ans = ans + C[n][i] * D[i];
  }

  cout << ans << '\n';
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