#include <vector>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char, int> mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]] = i;
        }
        vector<int> result;
        for(int i=0;i<s.size();i++){
            int left = i, right = mp[s[i]];
            while(i<right){
                right = max(mp[s[++i]], right);
            }
            result.push_back(right-left+1);

        }
        return result;
    }
};