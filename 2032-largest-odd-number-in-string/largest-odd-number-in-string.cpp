class Solution {
public:
    string largestOddNumber(string num) {
        int flag = num.length() - 1;
        while(flag >= 0){
            if ((num[flag] - '0') % 2 != 0){
                return num.erase(flag+1);
            }else{
                flag--;
            }
        }
        return "";
    }
};