#include<vector>
using namespace std;

class Solution {
public:
    // 背包
    bool canPartition(vector<int>& nums) {
        // bool dp[i][j] [0, i]数组能不能达到和为j
        int sum = 0;
        for(int i=0; i<nums.size();i++){
            sum+=nums[i];
        }
        // 奇数
        if(sum%2) return false;
        int target = sum/2;
        vector<vector<bool>> dp(nums.size(), vector<bool>(target+1, false));
        for(int i=0;i<nums.size();i++){
            dp[i][0]=true;
        }
        for(int i=1;i<nums.size();i++){
            for(int j=1;j<target+1;j++){
                if(nums[i]>j){
                    dp[i][j]=dp[i-1][j];
                }else{
                    dp[i][j] = dp[i-1][j] || dp[i-1][j-nums[i]];
                }
            }
        }
        return dp[nums.size()-1][target];
    }
};