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

  vector <int> a(n);
  set <int> ms;
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
    ms.insert(a[i]);
  }

  long long ans = n >= 2 ? 1 : 0;
  int l = 0, r = 1, cur_art = a[1] - a[0];

  if (ms.size() == 1) {
    cout << 1LL * n * (n + 1) / 2 << '\n';
    return;
  }

  while (r < n) {
    cur_art = a[r] - a[r - 1];

    while (l < n && l <= r && a[l + 1] - a[l] != cur_art)
      ++l;

    // cout << cur_art << " " << a[l] << " " << a[r] << "\n";

    ans += r - l + 1;
    ++r;
  }
  cout << ans << "\n";
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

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

// Solution:
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.09 20:15:32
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

long long f(ll n) {
    return n * (n + 1) / 2;
}

void solve(int test_case) {
    int n;
    cin >> n;

    vector <int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    long long ans = n;
    int pre = 0;

    for (int i = 1; i < n - 1; ++i) {
        if (a[i] - a[i - 1] != a[i + 1] - a[i]) {
            ans += f(i - pre);
            pre = i;
        }
    }

    ans += f(n - pre - 1);

    cout << ans << "\n";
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
