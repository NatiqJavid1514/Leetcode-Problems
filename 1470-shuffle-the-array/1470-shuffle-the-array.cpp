class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector <int> ans;
        int left=0;
        int mid= nums.size()/2;
        while(mid<=nums.size()-1){
            ans.push_back(nums[left]);
            ans.push_back(nums[mid]);
            mid++;
            left++;
        }
        return ans;
        
    }
};