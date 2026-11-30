#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int a;
    cin >> a;
    string s;
    unordered_map<string, int> mp;
    for (int i = 0; i < a; i++)
    {
        cin >> s;
        int c = mp[s]++;
        if (c == 0)
        {
            cout << "OK" << "\n";
        }
        else
        {
            cout << s << c << "\n";
        }
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
}