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
  
  string s;
  cin >> s;

  vector <int> a(n + 2, 0);
  for (int i = 0; i < n; ++i) {
    a[i + 1] = s[i] - '0';
  }

  for (int i = 1; i <= n; ++i) {
    a[i] += a[i - 1];
  }

  for (int i = 1; i <= n; ++i) {
    a[i] -= i;
  }

  map <int, int> freq;
  for (int i = 0; i <= n; ++i) {
    freq[a[i]]++;
  }

  long long ans = 0;
  for (auto &[v, cnt] : freq) {
    ans += 1LL * cnt * (cnt - 1) / 2;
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