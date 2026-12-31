class Solution {
public:
   vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int, int> mpp;
    for (int x : nums) mpp[x]++;

    // Store {frequency, element} so default sort works without a custom comparator
    vector<pair<int, int>> vec;
    for (auto& p : mpp) {
        vec.push_back({p.second, p.first});
    }

    // Sort descending by frequency
    sort(vec.rbegin(), vec.rend());

    vector<int> ans;
    for (int i = 0; i < k; i++) {
        ans.push_back(vec[i].second);
    }
    return ans;
}

};