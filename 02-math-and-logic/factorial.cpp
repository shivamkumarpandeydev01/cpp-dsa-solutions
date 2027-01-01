/*
 * Problem: Factorial of N (CodeChef)
 * Approach: Iterative multiplication using 64-bit integer (long long) to prevent 32-bit overflow
 * Time Complexity: O(N) | Space Complexity: O(1)
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }

    cout << fact << endl;
    return 0;
}