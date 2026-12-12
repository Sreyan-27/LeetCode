class Solution {
public:
    int search(vector<int>& nums,int left,int right,int target){
        int mid=left+(right-left)/2;
        if(left>=right){
            if(target<=nums[mid]){
                return mid;
            }
            return mid+1;
          }
        if(nums[mid]==target){
            return mid;
        }
        else if(nums[mid]<target){
            return search(nums,mid+1,right,target);
        }
        return search(nums,left,mid-1,target);
    }
    int searchInsert(vector<int>& nums, int target) {
        if(nums[0]==target){
            return 0;
        }
        return search(nums,0,nums.size()-1,target);
    }
};