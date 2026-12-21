#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n, l, r, ans = 0;
        string s;
        cin >> n >> s;
        for (int i = 0; i < s.size(); ++i)
            if (s[i] == '1') {
                l = i;
                break;
            }
        for (int i = s.size() - 1; i >= 0; --i)
            if (s[i] == '1') {
                r = i;
                break;
            }
        for (int i = l + 1; i < r; ++i)
            if (s[i] == '1')
                ans++; //统计左右端点之间1的个数，ans为0则代表1的数量为2
        if (ans != 0 || l == r) cout << r - l << '\n';
        else cout << 1 << '\n';
    }
    return 0;
}
