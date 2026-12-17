class Solution {
public:
    int maxScore(vector<int>& nums, int k) {
     int lsum=0;
     int rsum=0;
     int totalsum=INT_MIN;
     for(int i=0;i<k;i++){
        lsum+=nums[i];
     }
     totalsum=max(totalsum,lsum+rsum);
     int rightindex=nums.size()-1;
     for(int i=k-1;i>=0;i--){
       lsum-=nums[i];
       rsum+=nums[rightindex];
       totalsum=max(totalsum,lsum+rsum);
       rightindex--;
     }
     return totalsum;

     
        
    }
};