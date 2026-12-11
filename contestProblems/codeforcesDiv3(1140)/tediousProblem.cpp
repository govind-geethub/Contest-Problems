#include <bits/stdc++.h>
using namespace std;
#define ll long long

void tediousProblem(ll n, ll x, vector<ll> &v)
{
    string ans;
    ll prev = 0;

    for(ll i = 0; i < n; i++)
    {
        vector<pair<ll,char>> temp = {{v[i],'-'}, {v[i]+x, '+'}, {v[i]*x, '*'}};
        sort(temp.begin(), temp.end());

        bool flag = false;
        for(ll j = 0; j < 3; j++)
        {
            if(temp[j].first >= prev)
            {
                prev = temp[j].first;
                ans += temp[j].second;
                flag = true;
                break;
            }
        }

        if(!flag)
        {
            cout << -1 << endl;
            return;
        }
    }

    cout << ans << endl;
}

int main()
{

    ll t;
    cin >> t;

    while(t--)
    {
        ll n, x;
        cin >> n >> x;

        vector<ll> v(n);
        for(ll i = 0; i < n; i++) cin >> v[i];

        tediousProblem(n, x, v);
    }

    return 0;
}