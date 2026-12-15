class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        mp.reserve(nums.size());

        for (auto& it : nums) {
            mp[it]++;
        }

        vector<int> temporaryArray;

        for (auto& it : mp) {
            temporaryArray.push_back(it.first);
        }

        sort(temporaryArray.begin(), temporaryArray.end(),
             [&](int a, int b) { return mp[a] > mp[b];} );

        vector<int> result(temporaryArray.begin(), temporaryArray.begin() + k);

        return result;
    }
};