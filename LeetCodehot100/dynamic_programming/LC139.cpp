#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<bool> can(s.size()+1);
        can[0] = true;
        for(int i=1;i<=s.size();i++){
            for(int j=0;j<wordDict.size();j++){
                string word = wordDict[j];
                int index = i-word.size();
                if(index>=0&&can[index]&&s.compare(index,word.size(),word)==0){
                    can[i]=true;
                    break;
                }
            }
        }
        return can[s.size()];
    }
};