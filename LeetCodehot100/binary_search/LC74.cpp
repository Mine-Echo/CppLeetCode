#include <vector>
using namespace std;


class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int left = 0, right = matrix.size()-1;
        while(left<=right){
            int mid = (left+right)/2;
            if(matrix[mid][0]==target){
                return true;
            }else if(matrix[mid][0]<target){
                left=mid+1;
            }else{
                right=mid-1;
            }
        }
        //right==0说明数组元素全都比target大
        if(right<0) return false;
        int row = right;
        left = 0;
        right = matrix[row].size()-1;
        while(left<=right){
            int mid = (left+right)/2;
            if(matrix[row][mid]==target){
                return true;
            }else if(matrix[row][mid]<target){
                left=mid+1;
            }else{
                right=mid-1;
            }
        }
        return false;
    }
};