#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll bigJumps(ll n, string s)
{
    ll ans = 0;
    ll cnt = 1;
    for(ll i=1; i<n; i++)
    {
        // LL / RR will increase the marks LR will increment the ans with cnt
        if((s[i] == 'L' || s[i] == 'R') && (s[i-1] == 'L' || s[i-1] == 'R'))
        {
            if(s[i] != s[i-1]) ans += cnt;
            cnt++;
        }
        else if((s[i] == 'U' || s[i] == 'D') && (s[i-1] == 'U' || s[i-1] == 'D'))
        {
            if(s[i] != s[i-1]) ans += cnt;
            cnt++;
        }
        else cnt = 1;
    }
    return ans;
}

int main()
{
    ll t;
    cin >> t;

    while(t--)
    {
        ll n;
        cin >> n;

        string s;
        cin >> s;

        cout << bigJumps(n,s) << endl;
    }
    return 0;
}