class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector <int> ans;
        int s=0;
        int e=nums.size()-1;
        int mid;
        int lowerbound=-1;
        int upperbound=-1;
        while(s<=e){
            mid=(s+e)/2;
            if(nums[mid]==target){
                lowerbound=mid;
                e=mid-1;

            }
            else if(nums[mid]>target){
                e=mid-1;
            }
            else{
                s=mid+1; }}
        s=0;
        e=nums.size()-1;
           while(s<=e){
                        mid=(s+e)/2;
            if(nums[mid]==target){
                upperbound=mid;
                s=mid+1;}
            else if(nums[mid]>target){
                e=mid-1;}
            else{
                s=mid+1;}}
        ans.push_back(lowerbound);
        ans.push_back(upperbound);
        // if(ans.size()==0){
        //     ans.push_back(-1);
        //     ans.push_back(-1);
        // }
        return ans;
        }
};