class Solution {
public:
    string removeKdigits(string nums, int k) {
        int count=0;
        stack <char> st;
        string ans;
        for(int i=0;i<nums.size();i++){
         if(st.empty()){
            st.push(nums[i]);
         }
         else if(st.top()>=nums[i]){
            while(!st.empty()&& st.top()>nums[i]){
                if(count>=k){
                    break;
                }
                st.pop();
                count++;
            }
            st.push(nums[i]);
         }
         else{
           
            
                st.push(nums[i]);
            
         }
        }
        while(count<k){
            st.pop();
            count++;
        }
        while(!st.empty()){
            char k=st.top();
            ans.push_back(k);
            st.pop();
        }
    while (ans.size() > 1 && ans.back() == '0') {
    ans.pop_back();
      }
     reverse(ans.begin(), ans.end());
     if(ans.size()==0){
        return "0";
     }

        return ans;
        
    }
};