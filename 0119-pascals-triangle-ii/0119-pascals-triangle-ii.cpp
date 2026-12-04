class Solution {
public:
  vector<int> generaterow(int row){
    vector <int> ans;
    long long int p=1;
    ans.push_back(p);
    for(int col=1;col<row;col++){
        p=p*(row-col);
        p=p/col;
        ans.push_back(p);
    }
    return ans;
  }
    vector<int> getRow(int rowIndex) {
        return generaterow(rowIndex+1);

        
    }
};