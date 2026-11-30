#include <vector>
using namespace std;

class Solution {

    void combinationSumCore(vector<int>& res, int index, int sum, vector<int>& candidates, int target, vector<vector<int>>& result){
        if(sum>target) return ;
        if(sum==target){
            result.push_back(res);
            return;
        }
        for(int i=index;i<candidates.size();i++){
            res.push_back(candidates[i]);
            combinationSumCore(res, i, sum+candidates[i], candidates, target, result);
            res.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> result;
        vector<int> res;
        combinationSumCore(res,0,0,candidates,target,result);
        return result;
    }
};