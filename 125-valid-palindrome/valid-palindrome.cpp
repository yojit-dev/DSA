class Solution {
public:
    bool isPalindrome(string s) {
        int tracker = 0;
        int traverser = 0;
        while (traverser != s.length()){
            if ((s[traverser] >= 'A') && (s[traverser] <= 'Z')){
                s[tracker] = s[traverser] + 32;
                tracker++;
            }else if((s[traverser] >= 'a') && (s[traverser] <= 'z')){
                s[tracker] = s[traverser];
                tracker++;
            }else if((s[traverser] >= '0') && (s[traverser] <= '9')){
                s[tracker] = s[traverser];
                tracker++;
            }
            traverser++;
        }
        s.resize(tracker);
        int low = 0;
        int high = tracker - 1;
        while(low <= high){
            if (s[low] == s[high]){
                low++;
                high--;
            }else{
                return false;
            }
        }
        return true;
    }
};