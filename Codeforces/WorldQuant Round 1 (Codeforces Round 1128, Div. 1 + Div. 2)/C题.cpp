#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n, odd = 0, even = 0;
        cin >> n;
        for (int i = 1; i <= n; ++i) {
            int x;
            cin >> x;
            if (x % 2 != 0) odd++;
            else even++;
        }
        if ((odd == 3 && even == 0) || (odd == 1 && even == 1)) //判断是否为必败态
            cout << "Larpity\n";
        else cout << "Moggity\n";
    }
    return 0;
}
