class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
         int ans=INT_MAX;
       
        if((long long)m*k>bloomDay.size()){
            return -1;
        }
        int left=*(min_element(bloomDay.begin(),bloomDay.end()));
        int right=*(max_element(bloomDay.begin(),bloomDay.end()));
        while(left<=right){
            int nob=0;
            
            int mid=left+(right-left)/2;
            int count=0;
            for(int i=0;i<bloomDay.size();i++){
                if(bloomDay[i]<=mid){
                    count++;
                }
                else{
                
                    nob+=count/k;
                    count=0;
                }
                
            }
            nob+=count/k;
            if(nob>=m){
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