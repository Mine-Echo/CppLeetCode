#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
    void desend(vector<pair<int, int>>& nums, int i){
        for(int j = i;2*j+1<nums.size();){
            int left = 2*j+1, right = 2*j+2;
            if(right>=nums.size()){ //只有左节点
                if(nums[left].second>nums[j].second){
                    swap(nums[left], nums[j]);
                }
                break;
            }
            //两个节点都在
            if(nums[j].second>=nums[left].second&&nums[j].second>=nums[right].second){
                break;
            }else if(nums[left].second>=nums[right].second&&nums[left].second>nums[j].second){
                swap(nums[left], nums[j]);
                j = left;
            }else{
                swap(nums[right], nums[j]);
                j = right;
            }
        }
    }
    void heaprify(vector<pair<int, int>>& nums){
        int n = nums.size();
        if(n==1) return ;
        for(int i = (n-1)/2;i>=0;i--){
            //nums[i] 往下渗透
            desend(nums,i);
        }
    }
//也可以直接用priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(&cmp)> q(cmp);
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for(int i=0;i<nums.size();i++){
            ++mp[nums[i]];
        }
        vector<pair<int, int>> arr; //num fre
        for(auto& [key, value]: mp){
            arr.push_back({key, value});
        }

        vector<int> result;
        heaprify(arr);
        for(int i=0;i<k;i++){
            result.push_back(arr[0].first);
            arr[0] = arr[arr.size()-1];
            arr.pop_back();
            desend(arr,0);
        }

        return result;
    }
};