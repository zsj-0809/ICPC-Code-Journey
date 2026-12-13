#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q, cnt = 1;
    cin >> n >> q;
    vector<int> p(n + 9, 0), a(q + 9, 0), ans(n + 9, 0);
    map<int, bool> seen; //记录第一次出现
    for (int i = 1; i <= n; ++i)
        cin >> p[i];
    for (int i = 1; i <= q; ++i)
        cin >> a[i];
    for (int i = q; i >= 1; --i) {
        if (!seen[a[i]]) {
            seen[a[i]] = true;
            ans[cnt++] = a[i]; //ans中倒序存放最终序列
        }
    }
    for (int i = n; i >= 1; --i) {
        if (!seen[p[i]]) {
            seen[p[i]] = true;
            ans[cnt++] = p[i];
        }
    }
    for (int i = n; i >= 1; --i)
        cout << ans[i] << " ";
    return 0;
}
