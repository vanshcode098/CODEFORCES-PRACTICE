
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> prefix(n);

    int sum = 0;

    for(int i = 0; i < n; i++)
    {
        int x;
        cin >> x;

        sum += x;
        prefix[i] = sum;
    }

    int m;
    cin >> m;

    while(m--)
    {
        int q;
        cin >> q;

        int ans = lower_bound(prefix.begin(), prefix.end(), q)
                  - prefix.begin();

        cout << ans + 1 << endl;
    }

    return 0;
}
