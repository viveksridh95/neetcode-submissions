class Solution {
public:
    bool isAnagram(string s, string t) {
        array<int, 26> charCount{};
        for(char a:s){
            charCount[a-'a']++;
        } 
        for(char a:t){
            charCount[a-'a']--;
        }
    return ranges::all_of(charCount, [](int val){ return val == 0; });    
    }
};
