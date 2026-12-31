bool is_alnum_char(char c) {
    return std::isalnum(static_cast<unsigned char>(c)) != 0;
}


class Solution {
public:
    bool isPalindrome(string s) {
        int i=0, j=s.size()-1;
        while(i<j){
            if(!is_alnum_char(s[i])){
                i++;
                continue;
            }
            if(!is_alnum_char(s[j])){
                j--;
                continue;
            }
            if(tolower(s[i])!=tolower(s[j])){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
