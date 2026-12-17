class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        int result = 0;
        for (int x : st) {
            if (st.find(x - 1) == st.end()) {
                int count = 1, curr = x;
                while (st.find(curr + 1) != st.end()) {
                    count++;
                    curr++;
                }
                result = max(result, count);
            }
        }
        return result;
    }
};