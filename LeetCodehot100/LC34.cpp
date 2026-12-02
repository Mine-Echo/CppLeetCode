#include <vector>
using namespace std;

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int left = 0, right = nums.size()-1;
        int mid;
        while(left<=right){
            mid = (left+right)/2;
            if(nums[mid] == target){
                break;
            }else if(nums[mid]<target){
                left = mid+1;
            }else{
                right = mid-1;
            }
        }
        if(left>right) return {-1,-1};
        int l,r,m;
        int res_left,res_right;
        //找左边
        l=left;
        r=mid;
        while(l<=r){
            m = (l+r)/2;
            if(nums[m]==target){
                if(m==0||nums[m-1]!=target){
                    res_left=m;
                    break;
                }else{
                    r=m-1;
                }
            }else{
                l=m+1;
            }
        }

        //找右边
        l=mid;
        r=right;
        while(l<=r){
            m = (l+r)/2;
            if(nums[m]==target){
                if((m==nums.size()-1)||nums[m+1]!=target){
                    res_right=m;
                    break;
                }else{
                    l=m+1;;
                }
            }else{
                r=m-1;
            }
        }
        return {res_left,res_right};
    }
};