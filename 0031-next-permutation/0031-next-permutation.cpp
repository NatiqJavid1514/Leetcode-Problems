class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int dip=-1;
      for(int i=0;i<nums.size()-1;i++){
        if(nums[i]<nums[i+1]){
            dip=i;
            

        }

      }
      if(dip==-1){
        reverse(nums.begin(),nums.end());
        
      }
      else{
      for( int i=nums.size()-1;i>dip;i--){
        if(nums[i]>nums[dip]){
            swap(nums[i],nums[dip]);
            break;
        }
      }
      sort(nums.begin()+dip+1,nums.end());

      }



        
    }
};