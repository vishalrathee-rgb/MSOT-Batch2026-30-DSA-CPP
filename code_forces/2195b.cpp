#include<bits/stdc++.h>
using namespace std;

int classOf(int n)
{
    while(n % 2 == 0)
        n /= 2;
    return n;
}

void solve()
{
    int n;
    cin >> n;
    vector <int> vec(n);
    for (auto &i : vec)
        cin >> i;

    for (int i = 0 ; i < n ; i++)
    {
        int pos = i + 1;
        if (classOf(pos) != classOf(vec[i]))  
        {
            cout << "NO\n";
            return;
        }  
    }
    cout << "YES\n";
}

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        solve();
    }
}