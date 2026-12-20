class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector <int> copy;
        stack <int> st;
        for(auto c:nums2){
            copy.push_back(c);
        }
        for(int i=nums2.size()-1;i>=0;i--){
            while(!st.empty() && nums2[i]>st.top()){
                st.pop();
            }
            if(st.size()==0){
                copy[i]=-1;
            }
            else{
                copy[i]=st.top();
            }
            st.push(nums2[i]);



        }
        vector <int> indexes;
        for(int i=0;i<nums1.size();i++){
             auto it=find(nums2.begin(),nums2.end(),nums1[i]);
             indexes.push_back(it-nums2.begin());
        }
        vector <int> ans;
        for(int i=0;i<indexes.size();i++){
            ans.push_back(copy[indexes[i]]);
        }
        return ans;


        
    }
};