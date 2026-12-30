class StockSpanner {
private:
    vector<int> nums;  // prices seen so far
    stack<int> st;     // indices

public:
    StockSpanner() {
    }
    
    int next(int price) {
        nums.push_back(price);
        int i = nums.size() - 1;
        int ans;

        while (!st.empty() && nums[st.top()] <= nums[i]) {
            st.pop();
        }
        if (st.empty()) {
            ans = i + 1;
        }
        else {
            ans = i - st.top();
        }
        st.push(i);
        return ans;
    }
};