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

int vis[12];
vector <int> ans;
bool found = false;
void Try(int i, long long s, vector <int> &a, int k) {
  if (found) return;
  if (i == 11 || s > k) {
    if (s <= k) {
      for (int c : ans) {
        cout << c << " ";
      }
      found = true;
    }
    return;
  }

  for (int j = 0; j <= 10; ++j) {
    if (!vis[j]) {
      vis[j] = 1;
      ans.push_back(j);
      Try(i + 1, s + a[i] * j, a, k);
      ans.pop_back();
      vis[j] = 0;
    }
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t;
  cin >> t;

  while (t--) {
    vector <int> a(12);
    for (int i = 1; i <= 10; ++i) {
      cin >> a[i];
    }

    int k;
    cin >> k;

    ans.clear();
    memset (vis, 0, sizeof vis);
    found = false;
    Try(1, 0, a, k);
    if (!found) cout << -1;
    cout << "\n";
  }

  return 0;
}

// Solution 0-index:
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

int vis[12];
vector <int> ans;
bool found = false;
void Try(int i, long long s, vector <int> &a, int k) {
  if (found) return;
  if (i == 10 || s > k) {
    if (s <= k) {
      for (int c : ans) {
        cout << c << " ";
      }
      found = true;
    }
    return;
  }

  for (int j = 0; j <= 10; ++j) {
    if (!vis[j]) {
      vis[j] = 1;
      ans.push_back(j);
      Try(i + 1, s + a[i] * j, a, k);
      ans.pop_back();
      vis[j] = 0;
    }
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t;
  cin >> t;

  while (t--) {
    vector <int> a(11);
    for (int i = 0; i < 10; ++i) {
      cin >> a[i];
    }

    int k;
    cin >> k;

    ans.clear();
    memset (vis, 0, sizeof vis);
    found = false;
    Try(0, 0, a, k);
    if (!found) cout << -1;
    cout << "\n";
  }

  return 0;
}