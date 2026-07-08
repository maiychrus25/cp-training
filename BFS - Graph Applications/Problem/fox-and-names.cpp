/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.17 19:09:06
**/
#include <bits/stdc++.h>
//@MAIY 07!!
// #pragma optimization_level 3
// #pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
// #pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,i-j+n,i+j-1")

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

#define __deg(n, p) for (int i = (p); i <= (n); i *= p)
#define __is_perfect(n) for (int p = 1; p <= 33; ++p) if (__is_prime(p)) pow(2, p) - 1
#define __backet_count(n) n /= 2; cout << fac(2 * n) * inv(n + 1) & inv(n) << "\n";
#define __divide_candy(n) cout << ((i - 1) * (f[i - 1] + f[i - 2])) << "\n";
#define __dtru_cke() put(low[v] >= disc[u])

/*
  - Yêu cầu:
  Cho một danh sách các chuỗi name[1], name[2], ..., name[n]
  nhiệm vụ của bạn là sắp xếp lại thứ tự từ điển của 26 kí tự alpha
  sao cho khi áp dụng vào danh sách các chuỗi thoả mãn điều kiện là
  name[1] < name[2] < name[3] < ... < name[n]

  - Hint:
  Cho hai xâu s = abcxyz và t = abcuuv điều kiện để s < t nếu và chỉ nếu
  thứ tự của các từ trong s < t, hoặc s là tiên tố của t.
  Trường hợp s là tiền tố của t ví dụ: s = abc, t = abcdx -> s là tiến tố của t

  - Giải pháp:
  Để giải được bài toán này có thể đưa về dạng bài là sử dụng toposort
  Lí do: vì bài toán đặt ra là cần tìm thứ tự từ điển mới của 26 kí tự
  để thoả mãn biểu thức name[1] < name[2] < name[3] < ... < name[n]

  - Trường hợp mà không thể thoả mãn:
  + Tương tự như việc sử dụng toposort cơ bản nếu như một đỉnh mà không thể chuyển
  về bậc vào = 0 tức là đỉnh u -> đỉnh v mà đỉnh v -> đỉnh u khi đó bậc vào của u
  và v sẽ không thể về 0 do đó không thể tìm ra được một thứ tự phù hợp để u đúng trước
  v và v đứng trước u.
  + Trường hợp nếu như mà chuỗi s đứng trước chuỗi t mà t lại là tiền tố của s
  thì không thể thực hiện được việc sắp xếp.

  - Solution:
  + Steps 1: Cần phải đưa bài toán về dạng đồ thị.
  + Steps 2: Xây dựng đồ thị:
    * Duyệt i: 1 -> n
    * lấy xâu s[i] và s[i + 1] thực hiện phép so sánh:
    * nếu như s[i] == s[i + 1] thì không cần thực hiện.
    * nếu như s[i + 1] là tiền tố của s[i] kế luậnt là không thể thực hiện.
    * nếu như không thoả mãn các điều kiện trên thực hiện tìm kí tự khác nhau duy nhất trong s, t.
    sau đó ghép vào đồ thị do s[i] đứng trước s[i + 1] do đó s[i] đứng trước s[i + 1]
    ghép cạnh s[i] tới s[i + 1] và cộng bậc vào của s[i + 1].

  + Steps 3: thực hiện việc tìm thứ tự sắp xếp topo.
*/

void solve(int test_case) {
  int n;
  cin >> n;

  vector <string> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  vector <int> adj[26];
  vector <int> deg(26, 0);

  string cur = a.front();
  for (int i = 1; i < n; ++i) {
    string s = a[i];
    if (s == cur) continue;

    if (cur.size() > s.size() && cur.substr(0, (int) s.size()) == s) {
      cout << "Impossible" << '\n';
      return;
    }

    for (int j = 0; j < (int) min(s.size(), cur.size()); ++j) {
      if (s[j] == cur[j]) continue;
      deg[s[j] - 'a']++;
      adj[cur[j] - 'a'].push_back(s[j] - 'a');
      break;
    }

    cur = s;
  }

  queue <int> q;
  for (int i = 0; i < 26; ++i) {
    if (deg[i] == 0)
      q.push(i);
  }

  string ans = "";
  while (!q.empty()) {
    int u = q.front();
    q.pop();
    ans += string(1, (char) u + 'a');

    for (int v : adj[u]) {
      deg[v]--;
      if (deg[v] == 0) {
        q.push(v);
      }
    }
  }

  if (ans.size() != 26)
    cout << "Impossible" << '\n';
  else cout << ans << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  // cin >> t;

  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }

  return 0;
}