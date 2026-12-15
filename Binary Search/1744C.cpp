#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n;
        char c;
        cin >> n >> c;

        string s;
        cin >> s;

        string temp = s + s;

        int ans = 0;
        int j = 0;

        for(int i = 0; i < n; i++)
        {
            if(j < i)
                j = i;

            while(temp[j] != 'g')
            {
                j++;
            }

            if(temp[i] == c)
            {
                ans = max(ans, j - i);
            }
        }

        cout << ans << '\n';
    }

    return 0;
}