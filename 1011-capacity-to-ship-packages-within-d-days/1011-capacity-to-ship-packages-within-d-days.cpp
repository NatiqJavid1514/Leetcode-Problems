class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int left=*(max_element(weights.begin(),weights.end()));
        
        int right=accumulate(weights.begin(),weights.end(),0);
        int ans=INT_MAX;
        while(left<=right){
            int day=0;
            int mid=left+(right-left)/2;
            int weight=0;
          for(int i=0;i<weights.size();i++){
            if(weight+weights[i]<=mid){
                weight+=weights[i];

            }
            else{
                weight=weights[i];
                day++;
            }
            
            


          }
          day++;
          if(day<=days){
            ans=min(ans,mid);
            right=mid-1;
          }
          else{
            left=mid+1;
          }
          






        }
        return ans;

        
    }
};