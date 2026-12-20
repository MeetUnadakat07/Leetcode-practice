class Solution {
public:
    vector<int> nextSmallerEle(vector<int> &arr, int n) {
        vector<int> nse(n);
        stack<int> st;

        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }
            nse[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return nse;
    }

    vector<int> prevSmallerEqualEle(vector<int> &arr, int n) {
        vector<int> pse(n);
        stack<int> st;

        for(int i = 0; i < n; i++) {
            while(!st.empty() && arr[st.top()] > arr[i]) {  // do not pop equal elemnets
                st.pop();
            }
            pse[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return pse;
    }

    int sumSubarrayMins(vector<int>& arr) {
        int sum = 0, n = arr.size();
        vector<int> nse = nextSmallerEle(arr, n);
        vector<int> pse = prevSmallerEqualEle(arr, n);
        int MOD = 1e9 + 7;
        for(int i = 0; i < n; i++) {
            int right = nse[i] - i;
            int left = i - pse[i];

            long long contribution = (1LL * right * left * arr[i]) % MOD;
            sum = (sum + contribution) % MOD;
        }
        return sum;
    }
};
