#include <bits/stdc++.h>
using namespace std;
 
void solve()
{
    int n;
    cin >> n;
    vector<int> v(n);
    int total_twos = 0;
 
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
        if (v[i] == 2)
        {
            total_twos++;
        }
    }
 
    // Cannot split an odd number of 2s into two equal halves
    if (total_twos % 2 != 0)
    {
        cout << -1 << "
";
        return;
    }
 
    int current_twos = 0;
    int target = total_twos / 2;
 
    // Loop up to n - 1 since the right subarray must be non-empty
    for (int i = 0; i < n - 1; ++i)
    {
        if (v[i] == 2)
        {
            current_twos++;
        }
        if (current_twos == target)
        {
            cout << i + 1 << "
";
            return; // Exits the function so -1 is not printed
        }
    }
}
 
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}