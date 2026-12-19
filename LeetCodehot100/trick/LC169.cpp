#include<vector>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int number=INT_MAX, n=0;
        for(int num:nums){
            if(number==num){
                n++;
            }else if(n==0){
                number=num;
                n=1;
            }else{
                n--;
            }
        }
        return number;
    }
};