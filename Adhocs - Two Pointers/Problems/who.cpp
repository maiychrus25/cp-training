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

// Yêu cầu: cho n chuỗi s các kí tự, và cho x1, x2, y1, y2
// là một hình chữ nhật con hay thử xem các kí tự trong hình
// chữ nhật con có thể ghép thành bao nhiêu cụm ace.

// Hướng giải: thực hiện mảng cộng dồn hai chiều
// tách thành 3 mảng thực hiện cộng dần các kí tự là a, c, e
// sau đó với mỗi truy vấn thực hiện tìm min của 3 kí tự a, c, e
// trong hình chữ nhật đó.

void solve() {
  int n, m;
  cin >> n >> m;

  vector <vector <char>> a(n + 1, vector <char> (m + 1, 0));
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      cin >> a[i][j];
    }
  }

  vector <vector <int>> prefix_a(n + 5, vector <int> (m + 5, 0));
  vector <vector <int>> prefix_b(n + 5, vector <int> (m + 5, 0));
  vector <vector <int>> prefix_c(n + 5, vector <int> (m + 5, 0));

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      prefix_a[i][j] = prefix_a[i - 1][j] + prefix_a[i][j - 1] - prefix_a[i - 1][j - 1] + (a[i][j] == 'a');
      prefix_b[i][j] = prefix_b[i - 1][j] + prefix_b[i][j - 1] - prefix_b[i - 1][j - 1] + (a[i][j] == 'e');
      prefix_c[i][j] = prefix_c[i - 1][j] + prefix_c[i][j - 1] - prefix_c[i - 1][j - 1] + (a[i][j] == 'c');
    }
  }

  auto get = [&] (vector <vector <int>> &prefix, int x1, int y1, int x2, int y2) -> int {
    return prefix[x2][y2] - prefix[x2][y1 - 1] - prefix[x1 - 1][y2] + prefix[x1 - 1][y1 - 1];
  };

  int q;
  cin >> q;
  while (q--) {
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    int get_a = get(prefix_a, x1, y1, x2, y2);
    int get_b = get(prefix_b, x1, y1, x2, y2);
    int get_c = get(prefix_c, x1, y1, x2, y2);

    cout << min({get_a, get_b, get_c}) << "\n";
  }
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