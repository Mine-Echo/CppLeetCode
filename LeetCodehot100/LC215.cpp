#include <vector>
using namespace std;

class Solution {
    void desend(vector<int>& nums, int i){
        for(int j = i;2*j+1<nums.size();){
            int left = 2*j+1, right = 2*j+2;
            if(right>=nums.size()){ //只有左节点
                if(nums[left]>nums[j]){
                    swap(nums[left], nums[j]);
                }
                break;
            }
            //两个节点都在
            if(nums[j]>=nums[left]&&nums[j]>=nums[right]){
                break;
            }else if(nums[left]>=nums[right]&&nums[left]>nums[j]){
                swap(nums[left], nums[j]);
                j = left;
            }else{
                swap(nums[right], nums[j]);
                j = right;
            }
        }
    }
    void heaprify(vector<int>& nums){
        int n = nums.size();
        if(n==1) return ;
        for(int i = (n-1)/2;i>=0;i--){
            //nums[i] 往下渗透
            desend(nums,i);
        }
    }
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        heaprify(nums);
        for(int i = 0; i<k-1; i++){
            nums[0] = nums[nums.size()-1];
            nums.pop_back();
            desend(nums,0);
        }
        return nums[0];
    }
};