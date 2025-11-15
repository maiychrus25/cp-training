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

// Yêu cầu: Tính tổng tối đa có thể đạt được bằng cách
// cộng các giá trị tại chỉ số có s = 'L' đến s = 'R'
// Lưu ý với mỗi chỉ số L và R không được sử dụng nhiều lần

// Hướng giải: áp dụng kĩ thuật mảng cộng dồn, và nhận thấy
// rằng là đối với mỗi chỉ số 'L', 'R' được sử dụng một lần
// để tối ưu ta cộng các chỉ số 'L', 'R' từ trong ra ngoài.

void solve() {
    int n;
    cin >> n;

    vector <int> a(n + 1);
    vector <long long> pref(n + 5, 0);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        pref[i] = pref[i - 1] + a[i];
    }
    string s;
    cin >> s;

    s = "@" + s;

    long long ans = 0;
    int l = 1, r = n;
    while (l < r) {
        if (s[l] == 'L' && s[r] == 'R') {
            ans += pref[r] - pref[l - 1];
            ++l; --r;
        } else if (s[r] == 'R') {
            while (l < r && s[l] != 'L') {
                ++l;
            }
            if (l < r && s[l] == 'L') {
              ans += pref[r] - pref[l - 1];
              ++l;
              --r;
            }
        } else --r;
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