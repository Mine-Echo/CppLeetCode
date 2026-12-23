#include<vector>
using namespace std;

class Solution {
public:
    // 转换为寻找环形链表中的入口
    int findDuplicate(vector<int>& nums) {
        int slow = 0, fast = 0;
        while(true){
            slow = nums[slow];
            fast = nums[nums[fast]];
            if(slow == fast){
                break;
            }
        }
        int ptr = 0;
        while(ptr!=slow){
            ptr = nums[ptr];
            slow = nums[slow];
        }
        return slow;
    }
};