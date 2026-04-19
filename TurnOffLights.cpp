#include <bits/stdc++.h>
using namespace std;

// Function to check if given l works within k operations
bool canTurnOff(const string &bulbs, int n, int k, int l) {
    int ops = 0;
    for (int i = 0; i < n; ) {
        if (bulbs[i] == '1') {
            ops++;
            i += l; // cover l bulbs in one operation
        } else {
            i++;
        }
        if (ops > k) return false;
    }
    return ops <= k;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;
    string bulbs;
    cin >> bulbs;

    int low = 1, high = n, ans = n;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (canTurnOff(bulbs, n, k, mid)) {
            ans = mid;
            high = mid - 1; // try smaller l
        } else {
            low = mid + 1; // need larger l
        }
    }

    cout << ans << "\n";
    return 0;
}
