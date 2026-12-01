class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map <int,int> mp;
        int t;
        vector <int> ans;
        for(int i=0;i<nums.size();i++){
            t=target-nums[i];
            auto it=mp.find(t);
            if(it!=mp.end()){
                ans.push_back(i);
                ans.push_back(it->second);
                break;
            }
            mp[nums[i]]=i;

        }
        return ans;
        
    }
};