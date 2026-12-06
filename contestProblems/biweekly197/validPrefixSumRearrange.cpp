#include<bits/stdc++.h>
using namespace std;
#define ll long long

class Solution 
{
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) 
    {
        sort(nums.begin(), nums.end());
        ll sum = 0;
        for(int i=0; i<nums.size(); i++)
        {
            sum += nums[i];
            if(sum == k)
            {
                if(i == nums.size() - 1) return {};
                else
                {
                    for(int j=i+1; j<nums.size(); j++)
                    {
                        if(nums[j] > nums[i])
                        {
                            swap(nums[j], nums[i]);
                            return nums;
                        }
                    }
                }

                // all nums after nums[i] >= nums[i], if none then all are equal
                for(int j=i-1; j>=0; j--)
                {
                    if(nums[j] != nums[i])
                    {
                        swap(nums[i+1], nums[j]);
                        return nums;
                    }
                }

                return {};
            }
        }
        return nums;
    }
};