/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.21 19:16:09
**/
#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC optimization ("unroll-loops")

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

void solve() {
  int n;
  cin >> n;

  vector <pair <int, int>> a;
  for (int i = 1; i <= n; ++i) {
    int x;
    cin >> x;
    if (x == i || x > i) continue;
    a.push_back({x, i});
  }

  sort (a.begin(), a.end(), [&] (const pair <int, int> &o1, const pair <int, int> &o2) -> bool {
    return o1.first < o2.first;
  });

  auto get = [&] (const int &x, int l, int r) {
    int ans = -1;
    while (l <= r) {
      int m = (l + r) >> 1;
      if (a[m].first > x) {
        ans = m;
        r = m - 1;
      } else l = m + 1;
    }
    return ans;
  };

  long long ans = 0;
  for (int i = 0; i < (int) a.size(); ++i) {
    int pos = get(a[i].second, i + 1, (int) a.size() - 1);
    if (pos == -1) continue;
    ans += (int) a.size() - pos;
  }
  cout << ans << "\n";
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }

  return 0;
}

// Solution 2
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.21 19:16:09
**/
#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC optimization ("unroll-loops")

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

void solve() {
  int n;
  cin >> n;

  vector <int> a(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  long long ans = 0;
  vector <int> satisfying;
  for (int i = 1; i <= n; ++i) {
    if (a[i] < i) {
      ans += lower_bound(satisfying.begin(), satisfying.end(), a[i]) - satisfying.begin();
      satisfying.push_back(i);
    }
  }
  cout << ans << "\n";
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }

  return 0;
}