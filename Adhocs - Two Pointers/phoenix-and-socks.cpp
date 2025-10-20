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
  int n, l, r;
  cin >> n >> l >> r;

  vector <int> a(n);
  vector <int> l_cnt(n + 1, 0);
  vector <int> r_cnt(n + 1, 0);

  for (int i = 0; i < n; ++i) {
    cin >> a[i];
    if (i < l) {
      l_cnt[a[i]]++;
    } else {
      r_cnt[a[i]]++;
    }
  }

  for (int i = 1; i <= n; ++i) {
    int mn = min(l_cnt[i], r_cnt[i]);
    l_cnt[i] -= mn;
    r_cnt[i] -= mn;
    l -= mn;
    r -= mn;
  }

  if (l < r) {
    swap(l, r);
    swap(l_cnt, r_cnt);
  }

  int ans = 0;
  for (int i = 1; i <= n; ++i) {
    int extra = l - r;
    int can_do = l_cnt[i] / 2;
    int work = min(can_do * 2, extra);
    ans += work / 2;
    l -= work;
  }

  ans += (l - r) / 2 + (l + r) / 2;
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