class Solution {
public:
    vector <int> nse(vector <int> x){
        stack <int> st;
        vector <int> ans;
        int n=x.size();
        for(int i=n-1;i>=0;i--){
            while(!st.empty() &&  x[st.top()]>=x[i]){
                st.pop();
            }
            if(st.size()==0){
                ans.push_back(n);
            }
            else{
                ans.push_back(st.top());
            }
            st.push(i);
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
     vector <int> pse(vector <int> x){
        stack <int> st;
        vector <int> ans;
        int n=x.size();
        for(int i=0;i<n;i++){
            while(!st.empty() && x[st.top()]>x[i]){
                st.pop();
            }
            if(st.size()==0){
                ans.push_back(-1);
            }
            else{
                ans.push_back(st.top());
            }
            st.push(i);
        }
        
        return ans;
    }
     

    int sumSubarrayMins(vector<int>& arr) {
        vector <int> nsi=nse(arr);
        vector <int> pri=pse(arr);
        long long sum=0;
        int M=1e9 + 7;
        for(int i=0;i<arr.size();i++){
            int p=i-pri[i];
            int n=nsi[i]-i;
            long long ways = (p*n);
            sum=(sum+ways*arr[i])%M;

        }
        return sum;
        
    }
};