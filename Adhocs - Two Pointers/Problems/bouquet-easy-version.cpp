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

// Yêu cầu: Tính tổng tối đa số lượng bông hoa mà có thể lấy sao cho
// sự chênh lệch giữa hai bông hoa bất kì không được > 1

// Hướng giải: Để giải quyết bài toán này cần sắp xếp các bông hoa sao
// cho độ chênh lệch các bông hoa dễ giải quyết, sau đó thực hiện kĩ
// thuật hai con trỏ.

void solve() {
  int n;
  long long m;
  cin >> n >> m;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) { 
    cin >> a[i];
  }
  sort (a.begin(), a.end());

  long long ans = 0, cur_ans = 0;
  
  int l = 0, r = 0;
  while (r < n) {
    if (a[r] - a[l] <= 1) {
      cur_ans += a[r++];
    } else {
      while (a[r] - a[l] > 1) {
        cur_ans -= a[l++];
      }      
    }
    while (cur_ans > m) {
      cur_ans -= a[l++];
    }
    ans = max(ans, cur_ans);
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