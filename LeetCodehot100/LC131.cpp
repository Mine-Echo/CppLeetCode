#include <vector>
#include <string>
using namespace std;

class Solution {

    bool is_palindrome(const string& s, int left, int right) {
        while (left < right) {
            if (s[left++] != s[right--]) {
                return false;
            }
        }
        return true;
    }

    void dfs(int left, int index, vector<string>& res, string& s, vector<vector<string>>& result){
        if(index == s.size()){ // 结束
            result.push_back(res);
            return;
        }
        //不分
        if(index<s.size()-1){
            dfs(left, index+1,res,s,result);
        }
        //分割
        if(is_palindrome(s,left,index)){
            res.push_back(s.substr(left, index-left+1));
            dfs(index+1,index+1,res,s,result);
            res.pop_back();
        }
    }

public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> result;
        vector<string> res;
        dfs(0,0,res,s,result);
        return result;
    }
};