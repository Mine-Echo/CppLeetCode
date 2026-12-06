#include <vector>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini = prices[0];
        int result = 0;
        for(int i=1;i<prices.size();i++){
            mini = min(mini, prices[i]);
            result = max(result, prices[i]-mini);
        }
        return result;
    }
};