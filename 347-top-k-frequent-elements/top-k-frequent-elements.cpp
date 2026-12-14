class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        mp.reserve(nums.size());

        for (auto& it : nums) {
            mp[it]++;
        }

        vector<int> tempArr;

        for (auto it : mp) {
            tempArr.push_back(it.first);
        }

        sort(tempArr.begin(), tempArr.end(), [&](int a, int b) {
            return mp[a] > mp[b];
        });

            vector<int>
                result(tempArr.begin(), tempArr.begin() + k);
        return result;
    }
};