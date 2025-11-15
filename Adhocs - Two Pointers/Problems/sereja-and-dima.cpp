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

// Yêu cầu: ở mỗi lượt di chuyển người chơi có thể chọn số
// ở ngoài cùng bên phải hoặc ngoài cùng bên trái
// kết quả người chơi có số điểm lớn nhất là người thắng
// và được biết là cả hai đều chơi tối ưu.

// Hướng giải: Người chơi thứ nhất là A, người chơi còn lại là B
// Ở mỗi lượt chơi cần duy trì chỉ số của hai giá trị là ngoài cùng
// bên phải và ngoài cùng bên trái.
// Lần lượt so sánh hai giá trị và quyết định lấy giá trị nào.

void solve() {
    int n;
    cin >> n;

    vector <int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int ans = 0, res = 0;
    int l = 0, r = n - 1;

    while (l < r) {
        if (a[l] < a[r]) {
            ans += a[r];
            --r;
        } else {
            ans += a[l];
            ++l;
        }

        if (a[l] < a[r]) {
            res += a[r];
            --r;
        } else {
            res += a[l];
            ++l;
        }
    }

    if (n & 1) ans += a[r];

    cout << ans << " " << res << "\n";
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