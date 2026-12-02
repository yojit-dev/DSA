class Solution {
public:
    int arraySign(vector<int>& nums) {
        int neg_sign = 0;
        for (int i = 0; i < nums.size(); i++){
            if (nums[i] < 0){
                neg_sign++;
            }else if(nums[i] == 0){
                return 0;
            }
        }
        neg_sign %= 2;
        if (neg_sign == 0){
            return 1;
        }else{
            return -1;
        }
    }
};