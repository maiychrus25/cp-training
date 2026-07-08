/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.19 10:23:57
**/
#include <bits/stdc++.h>
//@MAIY 07!!
// #pragma optimization_level 3
// #pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
// #pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,i-j+n,i+j-1")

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

// Lưu ý bài này là cần ít nhất bao nhiêu trọng lượng để có thể đạt được
// X oxygen, và Y nitrogen.
// Nêu khi sử dụng dp[x][y] có nghĩa là trọng lượng nhỏ nhất là bao nhiêu để
// đạt được tối thiểu là x oxygen và y nitrogen. như vậy nếu như lượng oxygen,
// nitrogen mà có lớn hơn thì không sao vấn lấy được nhưng cần chú ý do nitrogen
// và oxygen khi đó lớn hơn nên j - a[i] và k - b[i] có thể là chỉ số không hợp lệ.

void solve(int test_case) {
  int X, S;
  cin >> X >> S;

  int n;
  cin >> n;

  vector <int> a(n + 1);
  vector <int> b(n + 1);
  vector <int> w(n + 1);

  for (int i = 1; i <= n; ++i) {
    cin >> a[i] >> b[i] >> w[i];
  }

  vector <vector <vector <long long>>> dp(n + 1, vector <vector <long long>> (X + 1, vector <long long> (S + 1, 1e9)));
  dp[0][0][0] = 0;
  for (int i = 1; i <= n; ++i) {
    for (int j = 0; j <= X; ++j) {
      for (int k = 0; k <= S; ++k) {
        dp[i][j][k] = dp[i - 1][j][k];
        int ni = max(0, j - a[i]);
        int nk = max(0, k - b[i]);
        dp[i][j][k] = min(dp[i][j][k], dp[i - 1][ni][nk] + w[i]);
      }
    }
  }

  cout << dp[n][X][S] << "\n";
} 

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;

  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }

  return 0;
}

// Last Update:
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.19 10:23:57
**/
#include <bits/stdc++.h>
//@MAIY 07!!
// #pragma optimization_level 3
// #pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
// #pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,i-j+n,i+j-1")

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

int n, X, Y;
vector <int> oxy, nitro, w;
vector <vector <vector <int>>> dp;

int Pang(int i, int x, int y) {
  if (x >= X && y >= Y) return 0;
  if (i == n) return 1e9;

  if (~dp[i][x][y]) return dp[i][x][y];

  int nx = min(X, x + oxy[i]);
  int ny = min(Y, y + nitro[i]);

  int ops1 = Pang(i + 1, x, y);
  int ops2 = Pang(i + 1, nx, ny) + w[i];
  return dp[i][x][y] = min(ops1, ops2);
}

void solve(int test_case) {
  cin >> X >> Y >> n;
  oxy.assign(n, {});
  nitro.assign(n, {});
  w.assign(n, {});

  dp.assign(n + 2, vector <vector <int>> (X + 1, vector <int> (Y + 1, -1)));
  for (int i = 0; i < n; ++i) {
    cin >> oxy[i] >> nitro[i] >> w[i];
  }

  cout << Pang(0, 0, 0) << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;

  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }

  return 0;
}