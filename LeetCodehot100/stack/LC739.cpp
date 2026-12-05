#include <vector>

using namespace std;

// #include <climits>
// class Solution {
// public:
//     vector<int> dailyTemperatures(vector<int>& temperatures) {
//         vector<int> result(temperatures.size());
//         vector<int> index(101,INT_MAX);
//         for(int i=temperatures.size()-1;i>=0;i--){
//             index[temperatures[i]] = i;
//             int min = INT_MAX;
//             for(int j = temperatures[i]+1;j<=100;j++){
//                 if(index[j]<min){
//                     min = index[j];
//                 }
//             }
//             result[i] = min==INT_MAX?0:min-i;
//         }
//         return result;
//     }
// };


#include <stack>
// 单调栈
class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> index;//递减栈
        vector<int> result(temperatures.size());
        for(int i =0;i<temperatures.size();i++){
            while(!index.empty()&&temperatures[index.top()]<temperatures[i]){
                int j = index.top();
                index.pop();
                result[j] = i-j;
            }
            index.push(i);
        }
        while(!index.empty()){
            int i = index.top();
            index.pop();
            result[i]=0;
        }
        return result;
    }
};