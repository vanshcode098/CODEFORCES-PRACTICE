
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

        vector<int> a(n);

        int ans = INT_MAX;
        int even = 0;

        bool divisible = false;

        for(int i = 0; i < n; i++)
        {
            cin >> a[i];

            if(a[i] % k == 0)
                divisible = true;

            if(a[i] % 2 == 0)
                even++;

            int rem = a[i] % k;
            ans = min(ans, (k - rem) % k);
        }

        if(divisible)
        {
            cout << 0 << endl;
        }
        else if(k == 2)
        {
            cout << 1 << endl;
        }
        else if(k == 4)
        {
            if(even >= 2)
                cout << 0 << endl;
            else if(even == 1)
                cout << 1 << endl;
            else
                cout << min(ans, 2) << endl;
        }
        else
        {
            cout << ans << endl;
        }
    }

    return 0;
}
