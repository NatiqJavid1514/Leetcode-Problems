class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int candidate=0;
        int count=0;
        vector <int> ans;
        int n=nums.size();
        unordered_map <int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
           
        }
        for(auto x:mp){
            if(x.second>n/3){
                ans.push_back(x.first);
            }
        }
        return ans;
        
    }
};