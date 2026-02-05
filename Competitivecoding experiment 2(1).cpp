#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        if (n <= 3) {
            cout << -1 << '\n';
            continue;
        }
        vector<int> ans;
        ans.push_back(1);
        for (int i = n; i >= 2; i--) {
            if (i % 2 == 0)
                ans.push_back(i);
        }
        for (int i = 3; i <= n; i += 2) {
            ans.push_back(i);
        }
        for (int x : ans)
            cout << x << " ";
        cout << '\n';
    }
    return 0;
}
