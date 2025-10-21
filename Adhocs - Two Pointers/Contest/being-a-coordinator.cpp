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
  int n, k;
  cin >> n >> k;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  vector <int> status(n);
  for (int i = 0; i < n; ++i) {
    cin >> status[i];
  }

  long long cur_ans = 0;
  for (int i = 0; i < k; ++i) {
    cur_ans += (status[i] == 0 ? a[i] : 0); 
  }
  int l = 0, r = k - 1;
  long long ans = cur_ans;

  for (int i = k; i < n; ++i) {
    cur_ans += (status[i] == 0 ? a[i] : 0);
    cur_ans -= (status[i - k] == 0 ? a[i - k] : 0);
    if (cur_ans > ans) {
      ans = cur_ans;
      l = i - k + 1;
      r = i;
    }
  }

  for (int i = l; i <= r; ++i) {
    status[i] = 1;
  }

  ans = 0;
  for (int i = 0; i < n; ++i) {
    if (status[i]) ans += a[i];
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