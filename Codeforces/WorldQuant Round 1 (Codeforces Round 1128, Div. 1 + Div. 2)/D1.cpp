#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        if (n == 1) n = 0; //特判
        cout << (n + 1) / 2 << '\n';
        for (int i = 1; i <= (n + 1) / 2; ++i)
            cout << i << " " << i + (n + 1) / 2 - 1 << '\n';
    }
    return 0;
}
