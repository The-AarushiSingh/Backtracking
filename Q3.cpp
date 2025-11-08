#include <iostream>
#include <vector>
using namespace std;

int solve(int row, int n, vector<bool> &cols, vector<bool> &diag1, vector<bool> &diag2) {
    if (row == n) return 1;
    int count = 0;
    for (int col = 0; col < n; ++col) {
        if (!cols[col] && !diag1[row + col] && !diag2[row - col + n]) {
            cols[col] = diag1[row + col] = diag2[row - col + n] = true;
            count += solve(row + 1, n, cols, diag1, diag2);
            cols[col] = diag1[row + col] = diag2[row - col + n] = false;
        }
    }
    return count;
}

int totalNQueens(int n) {
    vector<bool> cols(n, false), diag1(2 * n, false), diag2(2 * n, false);
    return solve(0, n, cols, diag1, diag2);
}

int main() {
    int n;
    cin >> n;
    cout << totalNQueens(n) << endl;
    return 0;
}
