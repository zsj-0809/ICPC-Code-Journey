#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, cur = 0;
    cin >> n >> m;
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
        cin >> a[i];
    for (int i = 0; i < n; ++i) {
        string s(m, '0');
        for (int j = 0; j < a[i]; ++j)
            s[(cur + j) % m] = '1';
        cout << s << '\n';
        cur = (cur + a[i]) % m;
    }
    return 0;
}
