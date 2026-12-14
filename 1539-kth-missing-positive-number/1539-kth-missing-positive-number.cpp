class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        vector <int> all;
        int lastind=arr.size()-1;
        int right=arr.back()+k;
        for(int i=1;i<=right;i++){
            all.push_back(i);
        }
        for(int i=0;i<arr.size();i++){
            erase(all,arr[i]);
        }
        return all[k-1];


 
        
    }
};