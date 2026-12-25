#include<string>
#include<vector>
using namespace std;

class Solution {
public:
    // string longestPalindrome(string s) {
    //     int start = 0, bestLen = 1, n = s.size();
    //     for(int i=0;i< s.size();i++){
    //         for(int left=i,right=i;left>=0&&right<s.size()&&s[left] == s[right];--left, ++right){
    //             if(right-left+1>bestLen){
    //                 start=left;
    //                 bestLen=right - left + 1;
    //             }
    //         }
    //         for(int left=i,right=i+1;left>=0&&right<s.size()&&s[left] == s[right];--left, ++right){
    //             if(right-left+1>bestLen){
    //                 start=left;
    //                 bestLen=right - left + 1;
    //             }
    //         }
    //     }
    //     return s.substr(start,bestLen);
    // }

    string longestPalindrome(string s) {
        vector<vector<bool>> dp(s.size(),vector<bool>(s.size(),false));//长度从i->j的字符串是否回文
        for(int i=0;i<s.size();i++){
            dp[i][i] = true;
        }
        int max_len = 1;
        int left = 0;
        for(int l=1;l<s.size();l++){ //len=l+1
            for(int i = 0;i<s.size()-l;i++){
                int j = i+l;
                dp[i][j] = s[i]==s[j]&&(j-1>=i+1?dp[i+1][j-1]:true);
                if(dp[i][j]&&j-i+1>max_len){
                    max_len=j-i+1;
                    left=i;
                }
            }
        }
        return s.substr(left,max_len);
    }
};