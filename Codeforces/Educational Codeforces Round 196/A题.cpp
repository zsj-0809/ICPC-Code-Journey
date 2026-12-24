```
#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int l, r;
        cin >> l >> r;
        if (l > 0 || r < 0) cout << r - l << '\n';//删除到只剩一个数字
        else if (l == 0 || r == 0) {
            if (l == 0 && r == 0) cout << 0 << '\n';
            else if (l == 0) cout << r - 1 << '\n';//留下 0和 1
            else cout << r - l - 1 << '\n';//留下 0 和 -1
        } else if (abs(l) == abs(r)) cout << 0 << '\n';//0本身已经符合条件
        else cout << abs(abs(l) - abs(r)) - 1 << '\n';//保留一侧端点为美丽数，擦除多余部分
    }
    return 0;
}
```
