class Solution {
public:
    bool isPalindrome(string s) {
        // one pass
        int low = 0;
        int high = s.length() - 1;
        while (low <= high) {
            bool low_flag = false;
            bool high_flag = false;

            if (((s[low] >= 'A') && (s[low] <= 'Z')) ||
                ((s[low] >= 'a') && (s[low] <= 'z')) ||
                ((s[low] >= '0') && (s[low] <= '9'))) {
                low_flag = true;
            }

            if (((s[high] >= 'A') && (s[high] <= 'Z')) ||
                ((s[high] >= 'a') && (s[high] <= 'z')) ||
                ((s[high] >= '0') && (s[high] <= '9'))) {
                high_flag = true;
            }

            if (low_flag && high_flag) {
                if (tolower(static_cast<unsigned char>(s[low])) !=
                    tolower(static_cast<unsigned char>(s[high]))) {
                    return false;
                }
                high--;
                low++;
            } else if (!low_flag) {
                low++;
            } else if (!high_flag) {
                high--;
            }
        }
        return true;
    }
};
