#include <vector>
using namespace std;

class Solution {
public:
    //这个思路太变态了
    //从左到右和从右到左分别计算乘积，取最大值
    int maxProduct(vector<int>& nums) {
        int left = nums[0]?nums[0]:1;
        int right = nums.back()?nums.back():1;
        int result = max(nums[0], nums.back());
        for(int i = 1;i<nums.size();i++){
            left *= nums[i];
            right *= nums[nums.size()-i-1];
            result=max(result,max(left,right));
            if(nums[i]==0) left=1;
            if(nums[nums.size()-1-i]==0) right=1;
        }
        return result;
    }

    // 动态规划
    // int maxProduct(vector<int>& nums) {
    //     vector<int> max_num(nums.size());
    //     vector<int> min_num(nums.size());
    //     max_num[0]=min_num[0]=nums[0];
    //     int res=nums[0];
    //     for(int i=1;i<nums.size();i++){
    //         max_num[i] = max(nums[i],max(max_num[i-1]*nums[i],min_num[i-1]*nums[i]));
    //         min_num[i] = min(nums[i],min(max_num[i-1]*nums[i],min_num[i-1]*nums[i]));
    //         res=max(res,max_num[i]);
    //     }
    //     return res;
    // }

};