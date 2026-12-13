#include <bits/stdc++.h>
using namespace std;

int main()
{
   int t;
   cin>>t;
   while(t--)
   {
 int n, q;
    cin >> n >> q;

    string s;
    cin >> s;

    while(q--)
    {
        long long a;
        cin >> a;

        if(s.find('B') == string::npos)
        {
            cout << a << '\n';
            continue;
        }

        long long ans = 0;
        int i = 0;

        while(a > 0)
        {
            if(s[i] == 'A')
            {
                a--;
            }
            else
            {
                a /= 2;
            }

            ans++;

            i++;

            if(i == n)
            {
                i = 0;
            }
        }

        cout << ans << '\n';
    }
  
}
   return 0;

}