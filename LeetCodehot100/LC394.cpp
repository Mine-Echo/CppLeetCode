#include<stack>
#include<string>
using namespace std;

class Solution {

public:
    string decodeString(string s) {
        stack<string> st{};
        for(char ch:s){
            if(ch==']'){
                //先都反着顺序
                string tmp;
                while(st.top()!="["){
                    tmp+=st.top();
                    st.pop();
                }
                st.pop();

                //处理数字
                string num;
                while(!st.empty() && isdigit(st.top()[0])){
                    num += st.top();
                    st.pop();
                }
                reverse(num.begin(), num.end());

                string str;
                for(int i=0;i<stoi(num);i++){
                    str.append(tmp);
                }
                st.push(str);
            }else{
                st.push(string(1, ch));
            }
        }
        string result;
        while(!st.empty()){
            result+=st.top();
            st.pop();
        }
        //最后翻转
        reverse(result.begin(), result.end());
        return result;
    }
};