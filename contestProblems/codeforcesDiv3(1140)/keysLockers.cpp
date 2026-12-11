#include<bits/stdc++.h>
using namespace std;

int keyLock(int n, vector<int> &v)
{
    int ans = -1;
    for(int i=0; i<n; i++)
    {
        if(v[i] % 3 != 2)
        {
            if(ans == -1 || v[i] < ans) ans = v[i];
        }
    }
    return ans;
}

int main()
{
    int t;
    cin >> t;
    
    while(t--)
    {
        int n;
        cin >> n;
        
        vector<int> v(n);
        for(int i=0; i<n; i++) cin >> v[i];
        
        cout << keyLock(n,v) << endl;
    }
    return 0;
}