/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.25 08:40:30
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

const int MOD = 1e9 + 7;

long long __lcm(long long a, long long b) {
  return a / __gcd(a, b) * b;
}

void solve() {
  long long n;
  cin >> n;

  long long cur_ans = n;
  pair <long long, long long> ans = {1, n};

  if (n == 1) {
    cout << 1 << " " << 1 << "\n";
    return;
  }

  for (long long x = 1; x * x <= n; ++x) {
    if (n % x == 0) {
      long long y = n / x;
      if (__lcm(x, y) != n) continue;
      if (x != y && max(x, y) < cur_ans) {
        cur_ans = max(x, y);
        ans = {x, y};
      }
    }
  }

  cout << ans.first << " " << ans.second << '\n';
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  // cin >> t;

  while (t--) {
    solve();
  }

  return 0;
}

// Solution 2:
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.25 08:40:30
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

const int MOD = 1e9 + 7;

void solve() {
  long long n;
  cin >> n;

  long long cur_ans = 1e13;
  pair <long long, long long> ans;

  if (n == 1) {
    cout << 1 << " " << 1 << "\n";
    return;
  }

  for (long long x = 1; x * x <= n; ++x) {
    if (n % x == 0) {
      long long y = n / x;
      if (x == y) continue;
      if (max(x, y) < cur_ans && lcm(x, y) == n) {
        cur_ans = max(x, y);
        ans = {x, y};
      }
    }
  }

  cout << ans.first << " " << ans.second << '\n';
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  // cin >> t;

  while (t--) {
    solve();
  }

  return 0;
}