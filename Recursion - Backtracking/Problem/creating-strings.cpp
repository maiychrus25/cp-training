/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.27 17:02:15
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
int vis[10];

set <string> ans;

void Try(int i, string t, int n, string s) {
  if (i == n) {
    ans.insert(t);
    return;
  }

  for (int j = 0; j < n; ++j) {
    if (vis[j]) continue;
    vis[j] = 1;
    Try(i + 1, t + s[j], n, s);
    vis[j] = 0;
  }
}

void solve() {
  string s;
  cin >> s;

  int n = (int) s.size();
  sort (s.begin(), s.end());
  Try(0, "", n, s);

  cout << ans.size() << "\n";
  for (string x : ans) cout << x << "\n";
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
 *    created: 2025.10.27 17:02:15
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

set <string> ans;

void Try(int i, int n, string s) {
  if (i == n) {
    ans.insert(s);
    return;
  }

  for (int j = i; j < n; ++j) {
    swap(s[i], s[j]);
    Try(i + 1, n, s);
    swap(s[i], s[j]);
  }
}

void solve() {
  string s;
  cin >> s;

  int n = (int) s.size();
  sort (s.begin(), s.end());
  Try(0, n, s);

  cout << ans.size() << "\n";
  for (string x : ans) cout << x << "\n";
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