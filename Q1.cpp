#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    cin.ignore(); 
    
    while (t--) {
        int n;
        cin >> n;
        cin.ignore(); 
        string s;
        getline(cin, s);
        
        int balance = 0;
        int minBalance = 0;
        
        for (char c : s) {
            if (c == '(') {
                balance++;
            } else {
                balance--;
            }
            if (balance < minBalance) {
                minBalance = balance;
            }
        }
        
        cout << -minBalance << endl;
    }
    return 0;
}
