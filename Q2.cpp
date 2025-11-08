#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    vector<vector<string>> partition(string str) {
        vector<vector<string>> allParts;
        vector<string> temp;
        generatePartitions(str, 0, temp, allParts);
        return allParts;
    }

private:
    void generatePartitions(const string &str, int index, vector<string> &temp, vector<vector<string>> &allParts) {
        if (index == str.size()) {
            allParts.push_back(temp);
            return;
        }

        for (int i = index; i < str.size(); ++i) {
            if (isPal(str, index, i)) {
                temp.push_back(str.substr(index, i - index + 1));
                generatePartitions(str, i + 1, temp, allParts);
                temp.pop_back();
            }
        }
    }

    bool isPal(const string &str, int left, int right) {
        while (left < right) {
            if (str[left++] != str[right--])
                return false;
        }
        return true;
    }
};

int main() {
    string str;
    cin >> str;

    Solution obj;
    vector<vector<string>> parts = obj.partition(str);

    for (const auto &group : parts) {
        cout << "[ ";
        for (const auto &word : group) {
            cout << "\"" << word << "\" ";
        }
        cout << "]\n";
    }

    return 0;
}
