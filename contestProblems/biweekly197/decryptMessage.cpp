#include<bits/stdc++.h>
using namespace std;
class Solution 
{
public:
    string decryptMessage(string s) 
    {
        int n = s.length();
        int i = 0;

        vector<string> temp;
        while(i < n) 
        {
            string a;
            while(i < n && s[i] != ' ') 
            {
                a += s[i];
                i++;
            }
            temp.push_back(a);
            i++;
        }

        string ans;
        for(string a : temp)
        {
            int i;
            string t;
            for(i=0; i<a.length(); i++)
            {
                if(a[i] != '#') t += a[i];
                else break;
            }
            int key = stoi(a.substr(i+1));
            for(int k=0; k<t.length(); k++)
            {
                t[k] = (t[k] - 'a' - key % 26 + 26) % 26 + 'a';
            }
            ans += t;
            ans += ' ';
        }
        ans.pop_back();
        return ans;
    }
};