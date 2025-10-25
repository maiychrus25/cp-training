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
  int n;
  cin >> n;
  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }
  
  map <int, int> freq;
  set <int> difs, ans;
  sort (a.begin(), a.end());

  for (int i = 1; i < n; ++i) {
    difs.insert(a[i] - a[i - 1]);
    freq[a[i] - a[i - 1]]++;
  }

  if (n == 1) {
    cout << -1 << "\n";
    return;
  }

  if (difs.size() == 1) {
    int my_dif = *difs.begin();
    ans.insert(a[0] - my_dif);
    ans.insert(a.back() + my_dif);
  } else if (difs.size() == 2 && freq[*difs.rbegin()] == 1) {
    int my_dif = *difs.begin();
    for (int i = 1; i < n; ++i) {
      if (a[i] - a[i - 1] == my_dif) continue;
      int new_num = a[i - 1] + my_dif;
      if (new_num + my_dif == a[i]) {
        ans.insert(new_num);
        break;
      }
    }
  }

  if (n == 2 && (a[0] + a[1]) % 2 == 0) {
    ans.insert((a[0] + a[1]) / 2);
  }

  cout << ans.size() << "\n";
  for (int x : ans) cout << x << " ";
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