#include <string>
#include <vector>
using namespace std;

class Solution {
    void generateParenthesisCore(string& now, int i, int j, int n, vector<string>& result){
        if(i<j||i>n||j>n) return;
        if(i==j&&j==n){
            result.push_back(now);
            return;
        }
        // (
        now.push_back('(');
        generateParenthesisCore(now, i+1,j,n,result);
        now.pop_back();

        //)
        now.push_back(')');
        generateParenthesisCore(now,i,j+1,n,result);
        now.pop_back();
    }
public:
    vector<string> generateParenthesis(int n) {
        string now;
        vector<string> result;
        generateParenthesisCore(now, 0, 0, n, result);
        return result;
    }
};