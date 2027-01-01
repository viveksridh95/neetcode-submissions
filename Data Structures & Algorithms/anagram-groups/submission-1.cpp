class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        auto computeHash = [](const string &A){
            string S(26,0);
            for(char a: A){
                S[a-'a']++;
            }
            return S;
        };

        unordered_map<string, vector<string>> Mp;

        for(auto &str: strs){
            Mp[computeHash(str)].emplace_back(move(str));
        }


vector<vector<string>> Res;
        Res.reserve(Mp.size());
        for (auto& [key, group] : Mp) {
            Res.push_back(std::move(group));
        }

        return Res;

    }
};
