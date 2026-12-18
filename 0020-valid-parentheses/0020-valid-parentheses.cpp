class Solution {
public:
    bool isValid(string s) {
        if(s.size()==1){
            return false;
        }
        stack <char> st;
        bool ans=true;
        for(int i=0;i<s.size();i++){
            if(s[i]=='['||s[i]=='{'||s[i]=='('){
                st.push(s[i]);
            }
            else{
                if(s[i]==']' && st.size()!=0){
                    if(st.top()!='['){
                        ans=false;
                        break;
                    }
                    else{
                        st.pop();
                    }
                }
                else if(s[i]=='}' && st.size()!=0){
                      if(st.top()!='{'){
                        ans=false;
                        break;
                    }
                    else{
                        st.pop();
                    }
                    
                }
                else if(s[i]==')' && st.size()!=0){
                      if(st.top()!='('){
                        ans=false;
                        break;
                    }
                    else{
                        st.pop();
                    }
                }
                else{
                    ans=false;
                    break;
                }
            }
        }
        if(st.size()!=0){
            return false;
        }
        return ans;
        
    }
};