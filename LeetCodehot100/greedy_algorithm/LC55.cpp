#include <vector>
using namespace std;

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int i = nums.size()-1;
        while(true){
            bool can = false;
            for(int j = i-1;j>=0;j--){
                if(nums[j]+j>=i){ //能跳到
                    i = j;
                    can = true;
                    break;
                }
            }
            if(i==0){
                return true;
            }
            if(!can){
                return false;
            }
        }
    }
};