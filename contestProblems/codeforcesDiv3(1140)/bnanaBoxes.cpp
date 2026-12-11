#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll bnanaBoxes(int n, vector<int> &v)
{
    unordered_map<int,int> mpp;
    for(int i=0; i<n; i++) mpp[v[i]] = i;
    
    vector<pair<int,int>> temp(mpp.begin(), mpp.end());
    sort(temp.begin(), temp.end(), greater<pair<int,int>>());
    
    ll dist = 0;
    int lastPos = 0;
    for(int i=0; i<temp.size(); i++)
    {
        dist += abs(lastPos - temp[i].second);
        lastPos = temp[i].second;
    }
    
    return dist;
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
        
        cout << bnanaBoxes(n,v) << endl;
    }
    return 0;
}