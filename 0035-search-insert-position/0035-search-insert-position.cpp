class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int left=0;
        int right=nums.size()-1;
        int ans=-1;
        int mid;
        while(left<=right){
             mid=left + (right-left)/2;
            if(nums[mid]==target){
                ans=mid;
                break;
            }
            else if(nums[mid]>target){
                right=mid-1;
            }
            else{
                left=mid+1;
            }
           

        }
        if(ans==-1){
            if(target>nums[mid]){
                return mid+1;
            }
            else{
                return mid;
            }
        }
        else{
            return ans;
        }


        }

        
    
};