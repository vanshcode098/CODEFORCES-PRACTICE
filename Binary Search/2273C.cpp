
#include <bits/stdc++.h>
using namespace std;

int main()
{
   int t;
   cin>>t;
   while(t--)
   {

          int n;
    cin >> n;

    long long cur = 0;

    for(int i = 0; i < n; i++)
    {
        long long x;
        cin >> x;

        if(x >= cur)
        {
            cur = x;
        }
        else
        {
            cur += x;
        }
    }

    cout << cur << '\n';


   }


}