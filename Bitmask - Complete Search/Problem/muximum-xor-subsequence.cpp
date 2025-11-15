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

vector <string> bin[20];

void Try(int len, string s) {
  if (s.size() == len) {
    bin[len].push_back(s);
    return;
  }

  Try(len, s + "0");
  Try(len, s + "1");
}

void generator_bin() {
  for (int len = 1; len <= 15; ++len) {
    Try(len, "");
  }
}

void solve() {
  int n, k;
  cin >> n >> k;

  vector <int> a(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  int ans = 0;
  for (string x : bin[n]) {
    int cnt = 0, cur_ans = 0;
    for (int i = 0; i < (int) x.size(); ++i) {
      if (x[i] == '1') {
        ++cnt;
        cur_ans ^= a[i + 1];
      }
    }

    if (cnt == k) {
      ans = max(ans, cur_ans);
    }
  }

  cout << ans << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;
  
  generator_bin();

  while (t--) {
    solve();
  }

  return 0;
}

// Solution 02:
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

void solve() {
  int n, k;
  cin >> n >> k;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  int ans = 0;
  for (int msk = 0; msk < (1 << n); ++msk) {
    if (__builtin_popcount(msk) != k) continue;
    
    int cur_ans = 0;
    for (int i = 0; i < n; ++i) {
      if ((msk >> i) & 1) {
        cur_ans ^= a[i];
      }
    }
    ans = max(ans, cur_ans);
  }

  cout << ans << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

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