class Solution {
public:
    string toLowerCase(string s) {
        for (int i = 0; i < s.length(); i++){
            s[i] = static_cast<char>(std::tolower(static_cast<unsigned char>(s[i])));
        }
        return s;
    }
};