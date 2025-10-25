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

void solve() {
  string s, ans;
  cin >> s;

  int cnt_one = count(s.begin(), s.end(), '1');
  
  bool added_one = false;
  for (int i = 0; i < (int) s.size(); ++i) {
    if (s[i] == '1') continue;
    if (s[i] == '0') {
      ans.push_back('0');
    } else if (s[i] == '2' && !added_one) {
      added_one = true;
      ans += string(cnt_one, '1');
      ans.push_back('2');
    } else if (s[i] == '2') {
      ans.push_back('2');
    }
  }

  if (!added_one) ans += string(cnt_one, '1');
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

  while (t--) {
    solve();
  }

  return 0;
}