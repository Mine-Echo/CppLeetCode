#include <vector>
using namespace std;

class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> nums(amount+1, INT_MAX);
        nums[0]=0;
        for(int i=1;i<=amount;i++){
            for(int j=0;j<coins.size();j++){
                if(coins[j]<=i&&nums[i-coins[j]]!=INT_MAX)
                    nums[i] = min(nums[i], nums[i-coins[j]]+1);
            }
        }
        return nums[amount]==INT_MAX?-1:nums[amount];
    }
};