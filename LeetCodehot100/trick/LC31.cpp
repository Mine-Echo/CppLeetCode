#include<vector>
using namespace std;


class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        if(nums.size()==1) return;
        int front = nums.size()-2;
        while(front>=0&&nums[front]>=nums[front+1]){
            --front;
        }
        if(front>=0){
            int back = nums.size()-1;
            while(nums[back]<=nums[front]){
                --back;
            }
            swap(nums[front],nums[back]);
        }
        reverse(nums.begin()+front+1, nums.end());
    }
};