class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        unordered_map<int, int> mp;
        mp.reserve(nums.size());

        for (auto& it : nums) {
            mp[it]++;
        }

        unordered_map<int, int> tempArr;
        tempArr.reserve(mp.size());

        for (auto& [x, _] : mp) {
            mp[x]--;

            if (mp.count(0) && mp[0] > 0) {
                tempArr[x] = 0;
            } else {
                int product = 1;
                for (auto& [value, count] : mp) {
                    if (count > 0) {
                        product *= static_cast<int>(round(pow(value, count)));
                    }
                }
                tempArr[x] = product;
            }

            mp[x]++;
        }

        vector<int> result;
        result.reserve(nums.size());
        for (int x : nums) {
            result.push_back(tempArr[x]);
        }

        return result;
    }
};
