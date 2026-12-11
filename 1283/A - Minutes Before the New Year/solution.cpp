#include <iostream>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while (t--) {
        int h, m;
        cin >> h >> m;
        cout << 1440 - (h * 60 + m) << '
';
    }
    return 0;
}