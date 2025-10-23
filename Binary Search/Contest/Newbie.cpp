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

#define int long long 

void solve() {
  int n, k;
  cin >> n >> k;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  map <int, int> mp;
  int l = 0, r = 0, ans = 0;
  
  while (r < n) {
    mp[a[r]]++;
    while (mp.size() > k) {
      mp[a[l]]--;
      if (mp[a[l]] == 0) {
        mp.erase(a[l]);
      }
      ++l;
    }

    ans += r - l + 1;
    ++r;
  }

  mp.clear();
  l = 0, r = 0;

  while (r < n) {
    mp[a[r]]++;
    while (mp.size() > k - 1) {
      mp[a[l]]--;
      if (mp[a[l]] == 0) {
        mp.erase(a[l]);
      }
      ++l;
    }

    ans -= r - l + 1;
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