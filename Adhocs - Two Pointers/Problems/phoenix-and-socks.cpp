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
  int n, l, r;
  cin >> n >> l >> r;

  vector <int> l_cnt(n + 5, 0);
  vector <int> r_cnt(n + 5, 0);

  for (int i = 0; i < n; ++i) {
    int x;
    cin >> x;
    if (i < l) {
      l_cnt[x]++;
    } else {
      r_cnt[x]++;
    }
  }

  // ghep cac cap cung mau o hai ben
  for (int i = 1; i <= n; ++i) {
    int pairs = min(l_cnt[i], r_cnt[i]);
    l_cnt[i] -= pairs;
    r_cnt[i] -= pairs;
    l -= pairs;
    r -= pairs;
  }

  // luon cho ben left co so luong lon hon de de xu ly
  if (l < r) {
    swap(l, r);
    swap(l_cnt, r_cnt);
  }

  int ans = 0;

  // thuc hien chuyen doi cac mau giong nhau o mot ben
  // sang ben con lai de tinh vao cap nhu nay se toi uu
  for (int i = 1; i <= n; ++i) {
    // can pairs la so cap ma can chuyen sang ben phai
    // de co so luong trai phai bang nhau khi do chi phi
    // la so cap can chuyen sang.
    int can_pairs = l - r;

    // can do la so ma duoc tach lam cap ben trai va ben phai
    // khi chuyen sang thi se mat chi phi la so cap doi
    int can_do = l_cnt[i] / 2;
    int work = min(can_do * 2, can_pairs);
    
    // sau do thuc hien giam di
    // 1 luong da dich chuyen cho ca l_cnt va l
    
    l -= work; // so cap da xu ly xong
    ans += work / 2;
    l_cnt[i] -= work / 2;
  }

  // thuc hien tinh so cap dang khac mau de doi mau (l + r) / 2
  // va so luong cap chenh lech cua l va r (l - r) / 2
  ans += (l - r) / 2 + (l + r) / 2;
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