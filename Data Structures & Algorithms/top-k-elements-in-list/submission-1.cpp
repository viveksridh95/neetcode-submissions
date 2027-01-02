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
        partial_sort(entries.begin(),entries.begin()+k, entries.end(), [](const pair<int,int> &A, const pair<int,int> &B){return (A.first>B.first)||(A.first==B.first && A.second>B.second);});
        vector<int> res;
        res.reserve(k);
        for(int i=0;i<k;i++){
            res.push_back(entries[i].second);
        }

        return res;
    }
};
