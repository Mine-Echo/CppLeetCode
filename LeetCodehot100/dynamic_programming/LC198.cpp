#include <vector>
using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) {
        vector<pair<int, int>> dp; // <最后一个元素不选，选最后一个元素>
        dp.push_back({0, nums[0]});
        for(int i=1;i<nums.size();i++){
            dp.push_back({max(dp[i-1].first,dp[i-1].second), dp[i-1].first+nums[i]});
        }
        return max(dp[nums.size()-1].first, dp[nums.size()-1].second);
    }
};