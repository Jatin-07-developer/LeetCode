// SORT COLOR...

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        int start = 0;
        int end = (n - 1);
        int ite = 0;

        while(ite <= end){
            if(nums[ite] == 0){
                swap(nums[start], nums[ite]);
                start++;
                ite++;
            }else if(nums[ite] == 2){
                swap(nums[end], nums[ite]);
                end--;
            }else{
                ite++;
            }
        }
    }
};