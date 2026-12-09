#include <vector>
using namespace std;


class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        // f(i, j) = f(i-1, j-1) + f(i-1, j);
        vector<vector<int>> result;
        result.push_back({1});
        result.push_back({1,1});
        for(int i=2;i<numRows;i++){
            vector<int> res(i+1);
            res[0] = res[i] = 1;
            for(int j=1;j<i;j++){
                res[j] = result[i-1][j-1] + result[i-1][j];
            }
            result.push_back(res);
        }
        return result;
    }
};