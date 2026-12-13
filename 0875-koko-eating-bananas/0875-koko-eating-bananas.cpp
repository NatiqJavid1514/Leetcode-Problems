class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left=1;
        int right=*(max_element(piles.begin(),piles.end()));
        int ans=INT_MAX;
        
        while(left<=right){
           long long  int hours=0;
            int mid=left+(right-left)/2;
            for(int i=0;i<piles.size();i++){
                int k=(piles[i]+mid-1)/mid;

                hours+=k;
                
            }
            if(hours<=h){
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