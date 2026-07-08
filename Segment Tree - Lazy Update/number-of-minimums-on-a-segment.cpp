// /**
//  *    author:  @LTNA24 x @MAIY07
//  *    created: 2025.11.20 11:04:30
// **/
// #include <bits/stdc++.h>
// //@MAIY 07!!
// #pragma optimization_level 3
// #pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
// #pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")

// using namespace std;
// using ll = long long;

// #ifdef MAIY
// #include "debug.h"
// #else
// #define debug(...) 166
// #endif

// #define ALL(x) (x).begin(), (x).end()
// #define REP(i, n) for (int i = 0; i < (n); ++i)
// #define FOR(i, a, b) for (int i = (a); i <= (b); ++i) 
// #define FOD(i, a, b) for (int i = (a); i >= (b); --i) 

// #define __deg(n, p) for (int i = (p); i <= (n); i *= p)
// #define __is_perfect(n) for (int p = 1; p <= 33; ++p) if (__is_prime(p)) pow(2, p) - 1
// #define __backet_count(n) n /= 2; cout << fac(2 * n) * inv(n + 1) & inv(n) << "\n";
// #define __divide_candy(n) cout << ((i - 1) * (f[i - 1] + f[i - 2])) << "\n";
// #define __dtru_cke() put(low[v] >= disc[u])

// const int N = 1e6 + 5;
// const int M = 1e5 + 5;
// const long long INF = 2e18;

// pair <int, int> tree[N];
// int a[N];

// void build(int u, int l, int r) {
//   if (l == r) {
//     tree[u].first = a[l];
//     tree[u].second = 1;
//   } else {
//     int m = (l + r) >> 1;
//     build(2 * u, l, m);
//     build(2 * u + 1, m + 1, r);

//     if (tree[2 * u].first == tree[2 * u + 1].first) {
//       tree[u].first = tree[2 * u].first;
//       tree[u].second = tree[2 * u].second + tree[2 * u + 1].second;
//     } else if (tree[2 * u].first < tree[2 * u + 1].first) {
//       tree[u].first = tree[2 * u].first;
//       tree[u].second = tree[2 * u].second;
//     } else {
//       tree[u].first = tree[2 * u + 1].first;
//       tree[u].second = tree[2 * u + 1].second;
//     }
//   }
// }

// void update(int u, int l, int r, int pos, int val) {
//   if (l == r) {
//     a[pos] = val;
//     tree[u].first = val;
//     tree[u].second = 1;
//   } else {
//     int m = (l + r) >> 1;
//     if (pos <= m) {
//       update(2 * u, l, m, pos, val);
//     } else {
//       update(2 * u + 1, m + 1, r,pos, val);
//     }

//     if (tree[2 * u].first == tree[2 * u + 1].first) {
//       tree[u].first = tree[2 * u].first;
//       tree[u].second = tree[2 * u].second + tree[2 * u + 1].second;
//     } else if (tree[2 * u].first < tree[2 * u + 1].first) {
//       tree[u].first = tree[2 * u].first;
//       tree[u].second = tree[2 * u].second;
//     } else {
//       tree[u].first = tree[2 * u + 1].first;
//       tree[u].second = tree[2 * u + 1].second;
//     }
//   }
// }

// pair <int, int> get(int u, int tl, int tr, int l, int r) {
//   if (l > r) return {1e9, 0};
//   if (tl == l && tr == r) return tree[u];

//   int m = (tl + tr) >> 1;
//   pair <int, int> ans= get(2 * u, tl, m, l, min(r, m));
//   pair <int, int> res = get(2 * u + 1, m + 1, tr, max(l, m + 1), r);

//   if (ans.first < res.first) return ans;
//   else if (ans.first > res.first) return res;
//   else {
//     return {ans.first, ans.second + res.second};
//   }
// }

// void solve(int test_case) {
//   int n, q;
//   cin >> n >> q;

//   for (int i = 0; i < n; ++i) {
//     cin >> a[i];
//   }

//   build(1, 0, n - 1);
//   for (int i = 1; i <= q; ++i) {
//     int t, l, r;
//     cin >> t >> l >> r;

//     if (t == 1) {
//       update(1, 0, n - 1, l, r);
//     } else {
//       --r;
//       pair <int, int> ans = get(1, 0, n - 1, l, r);
//       cout << ans.first << " " << ans.second << "\n";
//     }
//   }
// }

// signed main() {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);

//   // #ifndef MAIY 
//   // freopen("feast.in", "r", stdin); 
//   // freopen("feast.out", "w", stdout);
//   // #endif

//   int t = 1;
//   // cin >> t;

//   for (int test_case = 1; test_case <= t; ++test_case) {
//     solve(test_case);
//   }

//   return 0;
// }


// Last Update: Segment Tree With OOP
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.20 11:04:30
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

#define __deg(n, p) for (int i = (p); i <= (n); i *= p)
#define __is_perfect(n) for (int p = 1; p <= 33; ++p) if (__is_prime(p)) pow(2, p) - 1
#define __backet_count(n) n /= 2; cout << fac(2 * n) * inv(n + 1) & inv(n) << "\n";
#define __divide_candy(n) cout << ((i - 1) * (f[i - 1] + f[i - 2])) << "\n";
#define __dtru_cke() put(low[v] >= disc[u])

const int N = 1e6 + 5;
const int M = 1e5 + 5;
const long long INF = 2e18;

struct Node {
  int mn;
  int freq;

  Node() {
    mn = INT_MAX;
    freq = 1;
  }

  Node(int x) : mn(x), freq(1) {}

  void change(int x) {
    mn = x;
    freq = 1;
  }

  static Node merge(Node &left, Node &right) {
    Node ans = Node();
    ans.mn = min(left.mn, right.mn);

    if (left.mn == right.mn) {
      ans.freq = left.freq + right.freq;
    } else if (left.mn < right.mn) {
      ans.freq = left.freq;
    } else ans.freq = right.freq;

    return ans;
  }
};

struct SegmentTree {
  int n;
  vector <Node> nodes;

  SegmentTree(int sz) {
    n = 1;
    while (n < sz) n *= 2;
    nodes.assign(n * 2, Node());
  }

  void build(vector <int> &a, int u, int l, int r) {
    if (l == r) {
      if (l < (int) a.size())
        nodes[u].change(a[l]);
      else nodes[u] = Node();
    } else {
      int m = (l + r) >> 1;
      
      build(a, 2 * u, l, m);
      build(a, 2 * u + 1, m + 1, r);

      nodes[u] = Node::merge(nodes[2 * u], nodes[2 * u + 1]);
    }
  }

  void build(vector <int> &a) {
    build(a, 1, 0, n - 1);
  }

  void update(int u, int l, int r, int pos, int val) {
    if (l == r) {
      nodes[u].change(val);
    } else {
      int m = (l + r) >> 1;
      if (pos <= m) {
        update(2 * u, l, m, pos, val);
      } else {
        update(2 * u + 1, m + 1, r, pos, val);
      }

      nodes[u] = Node::merge(nodes[2 * u], nodes[2 * u + 1]);
    }
  }

  void update(int pos, int val) {
    update(1, 0, n - 1, pos, val);
  }

  Node query(int u, int lx, int rx, int l, int r) {
    if (l > r) return Node();
    if (lx > r || rx < l) return Node();
    if (lx >= l && rx <= r) return nodes[u];

    int m = (lx + rx) >> 1;
    Node L = query(2 * u, lx, m, l, r);
    Node R = query(2 * u + 1, m + 1, rx, l, r);
    return Node::merge(L, R);
  }

  Node query(int l, int r) {
    return query(1, 0, n - 1, l, r);
  }
};

void solve(int test_case) {
  int n, q;
  cin >> n >> q;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  SegmentTree seg(n);
  seg.build(a);

  for (int i = 1; i <= q; ++i) {
    int t, l, r;
    cin >> t >> l >> r;

    if (t == 1) {
      seg.update(l, r);
    } else {
      Node ans = seg.query(l, r - 1);
      cout << ans.mn << " " << ans.freq << '\n';
    }
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // #ifndef MAIY 
  // freopen("feast.in", "r", stdin); 
  // freopen("feast.out", "w", stdout);
  // #endif

  int t = 1;
  // cin >> t;

  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }

  return 0;
}