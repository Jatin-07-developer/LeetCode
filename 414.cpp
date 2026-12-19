// THIRD MAXIMUM NUMBER IN AN ARRAY...

class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int n = nums.size();

        for(int i = 0; i < n; i++){
            for(int j = i + 1; j < n; j++){
                if(nums[j] > nums[i]){
                    int temp = nums[i];
                    nums[i] = nums[j];
                    nums[j] = temp;
                }
            }
        }

        vector<int> ans;

        for(int i = 0; i < n; i++){
            if(i == 0 || nums[i] != nums[i - 1]){
                ans.push_back(nums[i]);
            }
        }

        if(ans.size() >= 3){
            return ans[2];
        } else {
            return ans[0];
        }
    }
};