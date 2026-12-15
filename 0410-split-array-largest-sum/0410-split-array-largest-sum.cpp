class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
                if(k>nums.size()){
            return -1;
        }
        int left=*(max_element(nums.begin(),nums.end()));
        int right=accumulate(nums.begin(),nums.end(),0);
        int ans=INT_MAX;
        while(left<=right){
            int mid=left+(right-left)/2;
            int count=0;
            int nop=0;
            for(int i=0;i<nums.size();i++){
                if(nop+nums[i]<=mid){
                    nop+=nums[i];
                }
                else{
                    
                        count++;
                        nop=nums[i];
                    
                }
                
            }
            count++;
            if(count<=k){
                ans=min(ans,mid);
                right=mid-1;
            }
            else{
                left=mid+1;
            }
        }
        return ans;
        
        
        
    }
};