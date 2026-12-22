class Solution {
public:
    vector<int> asteroidCollision(vector<int>& nums) {
        vector <int> ans;
        stack <int> st;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>0){
                st.push(nums[i]);

            }
            else{
                if(!st.empty()){
                while(!st.empty() && abs(st.top())<abs(nums[i])&& st.top()>0){
                    
                    st.pop();
                }}
                if(st.size()==0){
                    st.push(nums[i]);

                }
                else{
                    if(st.top()<0){
                        st.push(nums[i]);
                    }
                    else if(st.top()==abs(nums[i])){
                        st.pop();
                    }
                    
                }
                
            
                
            }
        }
      while(!st.empty()){
        ans.push_back(st.top());
        st.pop();



      }
      reverse(ans.begin(),ans.end());
      return ans;

        
    }
};