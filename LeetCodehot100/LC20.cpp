#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    bool isValid(string s) {
        vector<char> stack;
        for(char ch:s){
            if(ch=='('||ch=='{'||ch=='['){
                stack.push_back(ch);
            }else{
                if(!stack.empty()&&((ch==')'&&stack.back()=='(')
                    ||(ch=='}'&&stack.back()=='{')
                    ||(ch==']'&&stack.back()=='['))){
                        stack.pop_back();
                }
                else
                    return false;
            }
        }
        if(stack.size()==0){
            return true;
        }
        return false;
    }
};