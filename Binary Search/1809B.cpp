
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        long long n;
        cin >> n;

        long long low = 0;
        long long high = 1000000000LL;

        while(low <= high)
        {
            long long mid = low + (high - low) / 2;

            long long chips = (mid + 1) * (mid + 1);

            if(chips >= n)
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }

        cout << low << '\n';
    }

    return 0;
}
