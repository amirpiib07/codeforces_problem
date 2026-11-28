#include <bits/stdc++.h>
using namespace std;
 
int bs(const vector<long long> &v, int start, int n, long long t)
{
    int l = start, h = n - 1;
    int ans = start - 1;
    long long prev_sum = (start == 0) ? 0 : v[start - 1];
 
    while (l <= h)
    {
        int m = l + (h - l) / 2;
        if (v[m] - prev_sum > t)
        {
            h = m - 1;
        }
        else
        {
            ans = m;
            l = m + 1;
        }
    }
    return ans - start + 1;
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    long long t;
    cin >> n >> t;
    vector<long long> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
    for (int i = 1; i < n; i++)
        v[i] += v[i - 1];
 
    int max_books = 0;
    for (int i = 0; i < n; i++)
    {
        max_books = max(max_books, bs(v, i, n, t));
    }
 
    cout << max_books << "
";
    return 0;
}