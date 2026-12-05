#include<bits/stdc++.h>
using namespace std;
class Solution 
{
public:
    int candyDistribution(int numAdults, int numChildren) 
    {
        numChildren++;
        int t = 0, candy = 0;
        while(numChildren > 0)
        {
            if(numAdults < 4 || numChildren < 8)
            {
                candy = 12;
                if(numAdults < 4)
                {
                    candy -= numAdults;
                    numAdults = 0;
                    numChildren -= min(candy, numChildren);
                }
                else 
                {
                    candy -= numChildren;
                    numChildren = 0;
                    numAdults -= min(numAdults, candy);
                }
            }
            else
            {
                numAdults -= 4;
                numChildren -= 8;
            }
            if(numChildren <= 0) return t;
            t += 5;
        }
        return t;
    }
};