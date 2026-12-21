#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--) {
        int n,mx = INT_MIN,mn = INT_MAX;
        cin >> n;
        for (int i = 1; i <= n; ++i) {
            int a;
            cin >> a;
            mx = max(mx,a);
            mn = min(mn,a);
        }
        if (mx == mn) cout << mx << '\n';
        else cout << (((1 << (32 - __builtin_clz(mx ^ mn))) - 1) | mx) << '\n';
    }
}
