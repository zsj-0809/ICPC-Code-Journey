#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, a[10], b[10], flag;
    cin >> n;
    for (int i = 1; i <= n; ++i) cin >> a[i];
    for (int i = 1; i <= n; ++i) cin >> b[i];
    sort(b + 1, b + n + 1);
    while (next_permutation(b + 1, b + n + 1)) { // 枚举所有情况
        flag = 1;
        for (int i = 1; i <= n; ++i)
            if (__gcd(a[i], b[i]) > 1) flag = 0;
        if (flag) {
            cout << "Bob"; // 存在一种情况使得Bob胜利
            break;
        }
    }
    if (!flag) cout << "Alice";
    return 0;
}
