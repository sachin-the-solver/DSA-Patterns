class Solution {
public:

int func(vector<int>& nums) {
    int n = nums.size();
    
    vector<long long> prefix(n + 1, 0);
    for (int i = 1; i <= n; i++)
        prefix[i] = prefix[i - 1] + nums[i - 1];

    stack<int> st;

    for (int i = 0; i <= n; i++) {
        if (st.empty() || prefix[i] < prefix[st.top()])
            st.push(i);
    }

    int ans = 0;

    for (int i = n; i >= 0; i--) {
        while (!st.empty() && prefix[i] > prefix[st.top()]) {
            ans = max(ans, i - st.top());
            st.pop();
        }
    }

    return ans;
}

int longestWPI(vector<int>& hours) {
    int n = hours.size();
    vector<int> v(n);

    for(int i = 0; i < n; i++)
    {
        if(hours[i] > 8) v[i] = 1;
        else v[i] = -1;
    }

    return func(v);
    }

};