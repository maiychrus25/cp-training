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

string ans = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

void solve() {
  string s;
  cin >> s;

  int ps = 0;
  set <char> se;

  int l = 0, r = 0;
  map <char, int> mp;

  int n = (int) s.size();

  while (r < n) {
    mp[s[r]]++;
    while (mp[s[r]] > 1 && s[r] != '?') {
      mp[s[l++]]--;
    }

    if (r - l + 1 == 26) {
      int ll = l;
      set <char> ms;
      while (ll <= r) {
        if (s[ll] == '?') { 
          while (mp[ans[ps]] == 1) {
            ++ps;
          }
          if (ps == 26) {
            ps = 0;
            break;
          }
          mp[s[ll]]--;
          s[ll] = ans[ps];
          mp[s[ll]]++;
          ++ps;
        }
        ms.insert(s[ll]);
        ++ll;
      }

      if (ms.size() == 26) {
        for (int i = 0; i < n; ++i) {
          if (s[i] == '?') {
            s[i] = 'A';
          }
        }
        cout << s << "\n";
        return;
      }
    }
    ++r;
  }

  cout << -1 << "\n";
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

// Solution 2:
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

// Yêu cầu: cho một dãy kí tự A - Z và ?
// tại một kí tự là ? có thể thay thế bằng bất kì kí tự
// nào hãy thử tìm xem có thể thay thế một đoạn thành 
// 26 kí tự riêng biệt hay không

// Hướng giải: vậy thì bài toán sẽ liên quan đến
// kĩ thuật sliding window với k = 26, sau đó sẽ thử thay
// thế xem liệu có thể đặt các kí tự vào sao cho được 26 kí tự ko.

string ans = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

void solve() {
  string s;
  cin >> s;
  int n = s.size();

  if (n < 26) {
    cout << -1 << "\n";
    return;
  }

  for (int i = 0; i <= n - 26; ++i) {
    string sub = s.substr(i, 26);
    vector<int> cnt(26, 0);
    int q = 0;

    for (char ch : sub) {
      if (ch == '?') q++;
      else cnt[ch - 'A']++;
    }

    bool valid = true;
    for (int x : cnt) {
      if (x > 1) {
        valid = false;
        break;
      }
    }

    if (!valid) continue;

    // Có thể điền `?` để đạt đủ 26 chữ cái khác nhau
    vector<bool> used(26, false);
    for (char ch : sub) {
      if (ch != '?') used[ch - 'A'] = true;
    }

    string filled = sub;
    int ptr = 0;
    for (int j = 0; j < 26; ++j) {
      if (filled[j] == '?') {
        while (ptr < 26 && used[ptr]) ++ptr;
        filled[j] = 'A' + ptr;
        used[ptr] = true;
      }
    }

    // Thay thế trong chuỗi gốc
    for (int j = 0; j < 26; ++j) {
      s[i + j] = filled[j];
    }

    // Đổi các ? còn lại thành 'A'
    for (char &c : s) {
      if (c == '?') c = 'A';
    }

    cout << s << "\n";
    return;
  }

  cout << -1 << "\n";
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