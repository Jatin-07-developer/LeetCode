// FIND FIRST AND LAST POSITION OF ELEMENT IN SORTED ARRAY...

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int start = 0, end = (n - 1), mid;
        vector<int> ans = {-1, -1};

        //FOR THE FIRST INDEX IN THE ANS ARRAY....
        while(start <= end){
            mid = start + (end - start) / 2;

            if(nums[mid] == target){
                ans[0] = mid;
                end = mid - 1;
            }else if(target < nums[mid]){
                end = mid - 1;
            }else{
                start = mid + 1;
            }
        }

        start = 0;
        end = (n - 1);

        //FOR THE SECOND INDEX OF THE ANS ARRAY....
        while(start <= end){
            mid = start + (end - start) / 2;

            if(nums[mid] == target){
                ans[1] = mid;
                start = mid + 1;
            }else if(target < nums[mid]){
                end = mid - 1;
            }else{
                start = mid + 1;
            }
        } 

        return ans;
    }
};