#include<iostream>
#include<algorithm>
#include<vector>
#include<set>
using namespace std;

//以数组 intervals 表示若干个区间的集合，其中单个区间为 intervals[i] = [starti, endi] 。请你合并所有重叠的区间，并返回 一个不重叠的区间数组，该数组需恰好覆盖输入中的所有区间 。

//My First Answer
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        set<int> number;

        for(const auto& nums: intervals)
        {
            for(int i = nums[0];i <= nums[1];i++)
            {
                number.insert(i);
            }
        }

        vector<int> numbers;

        for(auto it: number)
        {
            numbers.push_back(it);
        }

        vector<vector<int>> ans;
        vector<int> mp(2,0);

        for(int i = 0;i < numbers.size();i++)
        {
            if(mp[0] == 0 && mp[1] == 0)
            {
               mp[0] = numbers[i];
            }

            auto it = number.find(numbers[i] + 1);
            if(it == number.end())
            {
                mp[1] = numbers[i];
                ans.push_back(mp);
                
                mp[0] = 0;
                mp[1] = 0;
            }
        }

        return ans;
    }
};

//排序
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.size() == 0) {
            return {};
        }
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> merged;
        for (int i = 0; i < intervals.size(); ++i) {
            int L = intervals[i][0], R = intervals[i][1];
            if (!merged.size() || merged.back()[1] < L) {
                merged.push_back({L, R});
            }
            else {
                merged.back()[1] = max(merged.back()[1], R);
            }
        }
        return merged;
    }
};