#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n, ans = 1;
        cin >> n;
        vector<int> a(n + 9, 0);
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
        }
        for (int i = 1; i <= n; ++i) {
            int cnt = 0;
            for (int j = 1; j <= n; ++j) {
                if (a[j] % a[i] == 0) cnt++;
            }
            ans = max(ans, cnt);
        }
        cout << n - ans << '\n';
    }
    return 0;
}
