#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    int cnt1 = 0, cnt0 = 0;

    for(char c : s) {
        if(c == '1') cnt1++;
        else cnt0++;
    }

    cout << abs(cnt1 - cnt0) << endl;

    return 0;
}