#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int a;
    cin >> a;
    set<int> s;
    int x;
    int b = 2;
    while (b--)
    {
        int size;
        cin >> size;
        for (int i = 0; i < size; i++)
        {
            cin >> x;
            s.insert(x);
        }
    }
    for (int i = 1; i < a + 1; i++)
    {
        if (s.count(i) == 1)
        {
            continue;
        }
        else
        {
            cout << "Oh, my keyboard!" << "\n";
            return;
        }
    }
    cout << "I become the guy." << "\n";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
}