class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> Mp;
        for(int a: nums){
            Mp[a]++;
        }

        std::vector<std::pair<int, int>> entries;
        entries.reserve(Mp.size());
        for (const auto& [key, val] : Mp) {
            entries.emplace_back(val, key);
        }
        sort(entries.begin(),entries.end());
        reverse(entries.begin(), entries.end());
        vector<int> res;
        res.reserve(k);
        for(int i=0;i<k;i++){
            res.push_back(entries[i].second);
        }

        return res;
    }
};
