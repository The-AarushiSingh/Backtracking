#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void backtrack(vector<int> &arr, vector<int> &path, vector<bool> &used, vector<vector<int>> &ans) {
    if (path.size() == arr.size()) {
        ans.push_back(path);
        return;
    }

    for (int i = 0; i < arr.size(); ++i) {
        if (used[i] || (i > 0 && arr[i] == arr[i - 1] && !used[i - 1])) continue;
        used[i] = true;
        path.push_back(arr[i]);
        backtrack(arr, path, used, ans);
        path.pop_back();
        used[i] = false;
    }
}

vector<vector<int>> permuteUnique(vector<int> arr) {
    sort(arr.begin(), arr.end());
    vector<vector<int>> ans;
    vector<int> path;
    vector<bool> used(arr.size(), false);
    backtrack(arr, path, used, ans);
    return ans;
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) cin >> arr[i];

    vector<vector<int>> ans = permuteUnique(arr);

    for (auto &perm : ans) {
        cout << "[ ";
        for (int num : perm) cout << num << " ";
        cout << "]\n";
    }

    return 0;
}
