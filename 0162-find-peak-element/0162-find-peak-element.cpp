class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        if(nums.size()==1){
            return 0;
        }
        int li=nums.size()-1;
        int ans=-1;
        int left=0;
        int right=nums.size()-1;
        while(left<=right){
            if(nums[0]>nums[1]){
                ans=0;
                break;
            }
            if(nums[li]>nums[li-1]){
                ans=li;
                break;
            }
            
            int mid=left+(right-left)/2;
           
            if(nums[mid]>nums[mid+1]&&nums[mid]>nums[mid-1]){
                ans=mid;
                break;
            }
            if(nums[mid]<=nums[mid+1]){
                left=mid+1;
            }
            else{
                right=mid-1;
            }
        }
        return ans;

        
    }
};