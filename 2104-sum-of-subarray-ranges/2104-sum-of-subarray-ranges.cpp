class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<int> st;
        st.reserve(n);

        long long sumMin = 0;
        for (int i = 0; i <= n; ++i) {
            while (!st.empty() && (i == n || nums[st.back()] >= nums[i])) {
                int mid = st.back();
                st.pop_back();
                int left = st.empty() ? -1 : st.back();
                long long count = static_cast<long long>(mid - left) * (i - mid);
                sumMin += static_cast<long long>(nums[mid]) * count;
            }
            st.push_back(i);
        }

        st.clear();
        long long sumMax = 0;
        for (int i = 0; i <= n; ++i) {
            while (!st.empty() && (i == n || nums[st.back()] <= nums[i])) {
                int mid = st.back();
                st.pop_back();
                int left = st.empty() ? -1 : st.back();
                long long count = static_cast<long long>(mid - left) * (i - mid);
                sumMax += static_cast<long long>(nums[mid]) * count;
            }
            st.push_back(i);
        }

        return sumMax - sumMin;
    }
};