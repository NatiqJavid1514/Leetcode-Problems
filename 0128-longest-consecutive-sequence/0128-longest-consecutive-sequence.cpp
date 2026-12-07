class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int ans=1;
        int count=1;
        if(nums.size()==0){
            return 0;
        }
        unordered_set <int> mp;
        for(int i=0;i<nums.size();i++){
            mp.insert(nums[i]);

            
        }

        for(auto x:mp){
            auto it=mp.find((x-1));
            if(it==mp.end()){
                int i=1;
                while(1){
                    it=mp.find(x+i);
                    if(it!=mp.end()){
                     count++;
                     i++;
                     
                    }
                    else{
                        break;
                    }
                    
                }
                ans=max(count,ans);
                count=1;
            }
        }
        return ans;


        

        
    }
};