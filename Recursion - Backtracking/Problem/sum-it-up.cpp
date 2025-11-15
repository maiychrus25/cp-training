/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.28 21:34:59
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

int s, n;
vector <int> a;
set <vector <int>> ans;

void Try(int i, int t, vector <int> v) {
  if (i > n) {
    if (t == s) {
      ans.insert(v);
    }
    return;
  }

  v.push_back(a[i]);
  Try(i + 1, t + a[i], v);

  v.pop_back();
  Try(i + 1, t, v);
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  while (cin >> s >> n) {
    if (s == 0) return 0;

    a.resize(n + 1);
    for (int i = 1; i <= n; ++i) {
      cin >> a[i];
    }

    ans.clear();
    sort (a.begin() + 1, a.end(), greater <int> ());
    vector <int> mtp;
    Try(1, 0, mtp);

    cout << "Sums of " << s << ":\n";
    vector <vector <int>> anss(ans.begin(), ans.end());
    reverse(anss.begin(), anss.end());
    for (auto res : anss) {
      for (int i = 0; i < res.size(); ++i) {
        cout << res[i];
        if (i < res.size() - 1) cout << "+";
        else cout << "\n";
      }
    }
    if (ans.empty()) cout << "NONE" << "\n";
  }

  return 0;
}