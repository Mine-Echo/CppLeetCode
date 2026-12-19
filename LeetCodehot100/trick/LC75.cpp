#include<vector>
using namespace std;
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int left=0,right=nums.size()-1;
        while(left<=right){
            if(nums[left]==0){
                left++;
            }else if(nums[right]!=0){
                right--;
            }else{
                swap(nums[left],nums[right]);
            }
        }
        right = nums.size()-1;
        while(left<=right){
            if(nums[left]==1){
                left++;
            }else if(nums[right]==2){
                right--;
            }else{
                swap(nums[left],nums[right]);
            }
        }
    }
};