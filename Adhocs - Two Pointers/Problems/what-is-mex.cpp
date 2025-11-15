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

// Yêu cầu: tìm độ dài tối đa của dãy con mà có MEX là lớn nhất.
// MEX của một dãy là số mà nhỏ nhất mà không hiện trong dãy con.

// Hướng giải: áp dụng kĩ thuật hai con trỏ và áp dụng thêm
// một set để lưu trữ các giá trị chưa xuất hiện.

void solve() {
  int n;
  cin >> n;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  map <int, int> mp;
  set <int> missing_numbers;
  for (int i = 0; i <= 2 * 100000; ++i)
    missing_numbers.insert(i);
  int l = 0, r = 0, cur_mex = 0, mex = -1, max_len = 0;

  while (r < n) {
    mp[a[r]]++;
    missing_numbers.erase(a[r]);

    while (mp[a[r]] > 1) {
      mp[a[l]]--;
      if (mp[a[l]] == 0) missing_numbers.insert(a[l]);
      ++l;
    }

    cur_mex = *missing_numbers.begin();
    int cur_len = r - l + 1;
    
    if (cur_mex > mex) {
      mex = cur_mex;
      max_len = cur_len;
    } else if (cur_mex == mex) {
      max_len = max(max_len, cur_len);
    }

    ++r;
  }

  cout << max_len << "\n";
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