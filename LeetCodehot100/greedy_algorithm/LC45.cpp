#include <vector>
using namespace std;

class Solution {
public:
    //贪心算法（我自己写的，O(n^2)）
    // int jump(vector<int>& nums) {
    //     int index = nums.size()-1;
    //     int cnt=0;
    //     while(true){
    //         for(int i=0;i<index;i++){
    //             if(nums[i]+i>=index){
    //                 index = i;
    //                 cnt++;
    //                 break;
    //             }
    //         }
    //         if(index == 0){
    //             break;
    //         }
    //     }
    //     return cnt;
    // }

    //贪心算法（官方题解，O(n)）:一段区间一段区间走
    int jump(vector<int>& nums) {
        int cnt=0;
        int max_position=0;
        int last = 0;
        for(int i=0;i<nums.size()-1;i++){
            max_position = max(max_position, nums[i]+i);
            if(i >= last){
                last = max_position;
                ++cnt;
            }
        }
        return cnt;
    }
};