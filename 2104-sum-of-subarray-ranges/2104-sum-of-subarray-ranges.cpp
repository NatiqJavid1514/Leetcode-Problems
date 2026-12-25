class Solution {
public:
    // next smaller element
    vector<int> nse(vector<int>& x) {
        int n = x.size();
        vector<int> ans(n, n);
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && x[st.top()] >= x[i]) st.pop();
            if (!st.empty()) ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }

    // previous smaller or equal element
    vector<int> pse(vector<int>& x) {
        int n = x.size();
        vector<int> ans(n, -1);
        stack<int> st;
        for (int i = 0; i < n; i++) {
            while (!st.empty() && x[st.top()] > x[i]) st.pop();
            if (!st.empty()) ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }

    // next greater element
    vector<int> nge(vector<int>& x) {
        int n = x.size();
        vector<int> ans(n, n);
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && x[st.top()] <= x[i]) st.pop();
            if (!st.empty()) ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }

    // previous greater or equal element
    vector<int> pge(vector<int>& x) {
        int n = x.size();
        vector<int> ans(n, -1);
        stack<int> st;
        for (int i = 0; i < n; i++) {
            while (!st.empty() && x[st.top()] < x[i]) st.pop();
            if (!st.empty()) ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }

    long long sumSubarrayMins(vector<int>& arr) {
        vector<int> ns = nse(arr);
        vector<int> ps = pse(arr);
        long long sum = 0;
        for (int i = 0; i < arr.size(); i++) {
            long long ways = (long long)(i - ps[i]) * (ns[i] - i);
            sum += ways * arr[i];
        }
        return sum;
    }

    long long sumSubarrayMaxs(vector<int>& arr) {
        vector<int> ng = nge(arr);
        vector<int> pg = pge(arr);
        long long sum = 0;
        for (int i = 0; i < arr.size(); i++) {
            long long ways = (long long)(i - pg[i]) * (ng[i] - i);
            sum += ways * arr[i];
        }
        return sum;
    }

    long long subArrayRanges(vector<int>& nums) {
        return sumSubarrayMaxs(nums) - sumSubarrayMins(nums);
    }
};