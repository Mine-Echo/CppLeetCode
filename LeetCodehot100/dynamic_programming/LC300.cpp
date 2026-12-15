# include <vector>
using namespace std;


class Solution {
public:
    // 动态规划
    // int lengthOfLIS(vector<int>& nums) {
    //     vector<int> dp(nums.size(),1); //长度
    //     int m=1;
    //     for(int i=1;i<nums.size();i++){
    //         for(int j = 0;j<i;j++){
    //             if(nums[i] > nums[j]){
    //                 dp[i] = max(dp[i],dp[j]+1);
    //             }
    //         }
    //         m=max(m,dp[i]);
    //     }
    //     return m;
    // }

    // 动态规划+二分查找
    int lengthOfLIS(vector<int>& nums) {
        vector<int> dp(nums.size(),INT_MAX); //长度为i+1的序列的尾部元素
        dp[0] = nums[0];
        int res = 0;
        for(int it=1;it<nums.size();it++){
            int i=0,j=res;
            while(i<=j){
                int mid = (i+j)/2;
                if(dp[mid]<nums[it]){
                    i=mid+1;
                }else{
                    j=mid-1;
                }
            }
            dp[i] =min(nums[it],dp[i]);
            res = max(i, res);
        }
        return res+1;
    }
};