
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n;
        cin >> n;

        long long sum = 0;
        long long mn = LLONG_MAX;
        long long mn2 = LLONG_MAX;

        for(int i = 0; i < n; i++)
        {
            int m;
            cin >> m;

            long long first = LLONG_MAX;
            long long second = LLONG_MAX;

            for(int j = 0; j < m; j++)
            {
                long long x;
                cin >> x;

                if(x < first)
                {
                    second = first;
                    first = x;
                }
                else if(x < second)
                {
                    second = x;
                }
            }

            sum += second;

            mn = min(mn, first);
            mn2 = min(mn2, second);
        }

        long long ans = sum - mn2 + mn;

        cout << ans << '\n';
    }

    return 0;
}

