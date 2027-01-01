/*
 * Problem: Sum of Digits in an Alphanumeric String (CodeChef)
 * Approach: Single-pass scan checking ASCII digit range ('0'-'9') and converting via (s[i] - '0')
 * Time Complexity: O(N) | Space Complexity: O(1)
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    int ans = 0;
    for (int i = 0; i < s.size(); i++) {
        if (s[i] >= '0' && s[i] <= '9') {
            ans += (s[i] - '0');
        }
    }

    cout << ans << endl;
    return 0;
}