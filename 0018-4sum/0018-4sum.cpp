class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
              vector <vector <int>> ans;
      sort(nums.begin(),nums.end());
      for(int i=0;i<nums.size();i++){
        if(i>0 && nums[i]==nums[i-1]){
            continue;
        }
        for(int j=i+1;j<nums.size();j++){
            if(j>i+1 && nums[j]==nums[j-1]){
                continue;
            }
            long long  required=(long long)target-nums[i]-nums[j];
            int left=j+1;
            int right=nums.size()-1;
            while(left<right){
                vector <int> temp;
                long long sum=(long long)nums[left]+nums[right];
                if(sum==required){
                    temp.push_back(nums[i]);
                    temp.push_back(nums[j]);
                    temp.push_back(nums[left]);
                    temp.push_back(nums[right]);
                    ans.push_back(temp);
                    left++;
                    right--;
                    while(left<right && nums[left]==nums[left-1]){
                        left++;
                    }
                    while(left<right && nums[right]==nums[right+1]){
                        right--;
                    }
                

                }
                else if(sum>required){
                    right--;
                }
                else{
                    left++;
                }
            }
        }
      }
      return ans;
        
    }
};