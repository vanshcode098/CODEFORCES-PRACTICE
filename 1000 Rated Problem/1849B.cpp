#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n, k;
        cin >> n >> k;

        map<int, vector<int>, greater<int>> mp;

        for(int i = 1; i <= n; i++)
        {
            int x;
            cin >> x;

            int rem = x % k;

            if(rem == 0)
                rem = k;

            mp[rem].push_back(i);
        }

        for(auto it : mp)
        {
            for(auto idx : it.second)
            {
                cout << idx << " ";
            }
        }

        cout << "\n";
    }

    return 0;
}