// /**
//  *    author:  @LTNA24 x @MAIY07
//  *    created: 2025.11.19 10:23:57
// **/
// #include <bits/stdc++.h>
// //@MAIY 07!!
// // #pragma optimization_level 3
// // #pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
// // #pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,i-j+n,i+j-1")

// using namespace std;
// using ll = long long;

// #ifdef MAIY
// #include "debug.h"
// #else
// #define debug(...) 166
// #endif

// #define ALL(x) (x).begin(), (x).end()
// #define REP(i, n) for (int i = 0; i < (n); ++i)
// #define FOR(i, a, b) for (int i = (a); i <= (b); ++i) 
// #define FOD(i, a, b) for (int i = (a); i >= (b); --i) 

// #define __deg(n, p) for (int i = (p); i <= (n); i *= p)
// #define __is_perfect(n) for (int p = 1; p <= 33; ++p) if (__is_prime(p)) pow(2, p) - 1
// #define __backet_count(n) n /= 2; cout << fac(2 * n) * inv(n + 1) & inv(n) << "\n";
// #define __divide_candy(n) cout << ((i - 1) * (f[i - 1] + f[i - 2])) << "\n";
// #define __dtru_cke() put(low[v] >= disc[u])

// const int MOD = 1e9 + 7;

// void solve(int test_case) {
//   int n, m;
//   cin >> n >> m;

//   vector <int> a(n + 1);
//   for (int i = 1; i <= n; ++i) {
//     cin >> a[i];
//   }

//   vector <vector <int>> dp(n + 5, vector <int> (m + 5, 0));
//   if (a[1]) dp[1][a[1]] = 1;
//   else for (int i = 1; i <= m; ++i) dp[1][i] = 1;

//   for (int i = 2; i <= n; ++i) {
//     if (a[i] == 0) {
//       for (int x = 1; x <= m; ++x) {
//         dp[i][x] = (1LL * dp[i - 1][x - 1] + dp[i - 1][x] + dp[i - 1][x + 1]) % MOD;
//       }
//     } else dp[i][a[i]] = (1LL * dp[i - 1][a[i] - 1] + dp[i - 1][a[i]] + dp[i - 1][a[i] + 1]) % MOD;
//   }

//   int ans = 0;
//   for (int x = 1; x <= m; ++x) {
//     ans = (1LL * ans + dp[n][x]) % MOD;
//   }
//   cout << ans << '\n';
// }

// signed main() {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);

//   #ifdef MAIY 
//   freopen("in1", "r", stdin); 
//   #endif

//   int t = 1;
//   // cin >> t;

//   for (int test_case = 1; test_case <= t; ++test_case) {
//     solve(test_case);
//   }

//   return 0;
// }

// Solution 02:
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

#define int long long

const int MOD = 1e9 + 7;
vector <vector <int>> dp;
vector <int> a;
int n, m;

int Pang(int i, int x) {
  if (i > n) return 1;
  if (~dp[i][x]) return dp[i][x];

  int ops = 0;
  if (a[i] == 0) {
    ops = (int) (1LL * ops + Pang(i + 1, x) % MOD);
    if (x + 1 <= m) ops = (int) (1LL * ops + Pang(i + 1, x + 1) % MOD);
    if (x - 1 > 0) ops = (int) (1LL * ops + Pang(i + 1, x - 1) % MOD);
  } else {
    if (abs(a[i] - x) > 1) return 0;
    ops = (int) (1LL * ops + Pang(i + 1, a[i]) % MOD);
  }
  
  return dp[i][x] = ops;
}

void solve(int test_case) {
  cin >> n >> m;
  a.assign(n + 5, {});
  dp.assign(n + 5, vector <int> (m + 2, -1));

  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  // if (a[1]) dp[1][a[1]] = 1;
  // else for (int i = 1; i <= m; ++i) dp[1][i] = 1;

  // for (int i = 2; i <= n; ++i) {
  //   if (a[i] == 0) {
  //     for (int x = 1; x <= m; ++x) {
  //       dp[i][x] = (1LL * dp[i - 1][x - 1] + dp[i - 1][x] + dp[i - 1][x + 1]) % MOD;
  //     }
  //   } else dp[i][a[i]] = (1LL * dp[i - 1][a[i] - 1] + dp[i - 1][a[i]] + dp[i - 1][a[i] + 1]) % MOD;
  // }

  // int ans = 0;
  // for (int x = 1; x <= m; ++x) {
  //   ans = (1LL * ans + dp[n][x]) % MOD;
  // }
  // cout << ans << '\n';

  if (a[1]) {
    cout << Pang(1, a[1]) << '\n';
  } else {
    int ans = 0;
    for (int i = 1; i <= m; ++i) {
      a[1] = i;
      ans = (int) (1LL * ans + Pang(1, i)) % MOD;
    }
    cout << ans << "\n";
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  // cin >> t;

  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }

  return 0;
}