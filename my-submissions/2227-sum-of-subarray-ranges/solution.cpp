class Solution {
public:
    vector<int> nextSmallerEle(vector<int> &arr, long long n) {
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

    vector<int> prevSmallerEqualEle(vector<int> &arr, long long n) {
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

    long long sumSubarrayMins(vector<int>& arr) {
        long long sum = 0, n = arr.size();
        vector<int> nse = nextSmallerEle(arr, n);
        vector<int> pse = prevSmallerEqualEle(arr, n);
        for(int i = 0; i < n; i++) {
            long long right = nse[i] - i;
            long long left = i - pse[i];

            long long contribution = 1LL * right * left * arr[i];
            sum = sum + contribution;
        }
        return sum;
    }

    vector<int> nextGreaterEle(vector<int> &arr, long long n) {
        vector<int> nge(n);
        stack<int> st;

        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && arr[st.top()] <= arr[i]) {
                st.pop();
            }
            nge[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return nge;
    }

    vector<int> prevGreaterEqualEle(vector<int> &arr, long long n) {
        vector<int> pge(n);
        stack<int> st;

        for(int i = 0; i < n; i++) {
            while(!st.empty() && arr[st.top()] < arr[i]) {  // do not pop equal elemnets
                st.pop();
            }
            pge[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return pge;
    }

    long long sumSubarrayMaxs(vector<int>& arr) {
        long long sum = 0, n = arr.size();
        vector<int> nge = nextGreaterEle(arr, n);
        vector<int> pge = prevGreaterEqualEle(arr, n);
        for(int i = 0; i < n; i++) {
            long long right = nge[i] - i;
            long long left = i - pge[i];

            long long contribution = 1LL * right * left * arr[i];
            sum = sum + contribution;
        }
        return sum;
    }

    long long subArrayRanges(vector<int>& nums) {
        return sumSubarrayMaxs(nums) - sumSubarrayMins(nums);
    }
};
