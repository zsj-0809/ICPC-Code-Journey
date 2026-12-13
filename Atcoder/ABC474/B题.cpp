#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, poi = 0, flag = 0;
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        if (i % 10 == 1)
            poi += 10;
        int x;
        cin >> x;
        if (x > poi) flag++; //确保按照规则
    }
    if (flag) cout << "No";
    else cout << "Yes";
    return 0;
}
