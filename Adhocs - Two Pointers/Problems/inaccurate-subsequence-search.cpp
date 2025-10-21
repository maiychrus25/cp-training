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
  int n, m, k;
  cin >> n >> m >> k;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  unordered_map <int, int> cnt_b;
  vector <int> b(m);
  for (int i = 0; i < m; ++i) {
    cin >> b[i];
    cnt_b[b[i]]++;
  }

  unordered_map <int, int> cnt_a;
  int ans = 0, match = 0;

  for (int i = 0; i < m; ++i) {
    cnt_a[a[i]]++;
    if (cnt_b.count(a[i]) && cnt_a[a[i]] <= cnt_b[a[i]]) {
      ++match;
    }
  }

  if (match >= k) ++ans;
  for (int i = m; i < n; ++i) {
    // thuc hien xu ly cua so hien tai
    // can phai loai bo di phan tu thuoc cua so cu tai i - m

    if (cnt_b.count(a[i - m]) && cnt_a[a[i - m]] <= cnt_b[a[i - m]])
      --match;
    cnt_a[a[i - m]]--;

    // thuc hien cap nhat cua so hien tai
    cnt_a[a[i]]++;
    if (cnt_b.count(a[i]) && cnt_a[a[i]] <= cnt_b[a[i]]) 
      ++match;

    // cout << "FIX: " << a[i] << " " << cnt_a[a[i]] << " " << cnt_b[a[i]]  << " " << match << "\n";

    if (match >= k) ++ans;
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