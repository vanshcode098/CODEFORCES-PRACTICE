
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n, p;
        cin >> n >> p;

        vector<int> a(n), b(n);

        for(int i = 0; i < n; i++)
            cin >> a[i];

        for(int i = 0; i < n; i++)
            cin >> b[i];

        vector<pair<int,int>> v;

        for(int i = 0; i < n; i++)
        {
            v.push_back({b[i], a[i]});
        }

        sort(v.begin(), v.end());

        long long ans = p;
        int informed = 1;

        for(int i = 0; i < n && informed < n; i++)
        {
            int cost = v[i].first;
            int capacity = v[i].second;

            if(cost >= p)
                break;

            int canShare = min(capacity, n - informed);

            ans += 1LL * canShare * cost;
            informed += canShare;
        }

        ans += 1LL * (n - informed) * p;

        cout << ans << '\n';
    }

    return 0;
}
