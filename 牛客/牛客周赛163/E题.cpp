#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll cross(ll ax, ll ay, ll bx, ll by, ll cx, ll cy) {
    return (bx - ax) * (cy - ay) - (by - ay) * (cx - ax);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    ll u1, v1, u2, v2, ans = 0;
    cin >> n >> u1 >> v1 >> u2 >> v2;
    for (int i = 1; i <= n; ++i) {
        ll a, b, c, d;
        cin >> a >> b >> c >> d;
        if (a == c && b == d) continue;
        ll c1 = cross(u1, v1, u2, v2, a, b),
           c2 = cross(u1, v1, u2, v2, c, d),
           c3 = cross(a, b, c, d, u1, v1),
           c4 = cross(a, b, c, d, u2, v2);
        if ((c1 > 0 && c2 > 0) || (c1 < 0 && c2 < 0) || c1 == 0 || c2 == 0) continue;
        if ((c3 > 0 && c4 > 0) || (c3 < 0 && c4 < 0) || c3 == 0 || c4 == 0) continue;
        if (c1 < 0) ans++;
        else ans--;
    }
    cout << ans;
    return 0;
}
