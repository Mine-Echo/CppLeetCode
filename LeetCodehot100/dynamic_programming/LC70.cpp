#include <vector>
using namespace std;

class Solution {
public:
    int climbStairs(int n) {
        //f(n) = f(n-1) + f(n-2)
        vector<int> dp(n+1);
        if(n==1||n==2) return n;
        dp[1] = 1;
        dp[2] = 2;
        int index = 3;
        while(index<=n){
            dp[index] = dp[index-1]+dp[index-2];
            ++index;
        }
        return dp[n];
    }
};