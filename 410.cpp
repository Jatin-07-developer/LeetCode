// SPLIT ARRAY LARGEST SUM...

class Solution {
public:
    bool isValid(vector<int>& nums, int n, int k, int maxAllowedPages){
        int student = 1, pages = 0;

        for(int i=0; i<n; i++){
            if(nums[i] > maxAllowedPages){
                return false;
            }
            if(pages + nums[i] <= maxAllowedPages){
                pages += nums[i];
            }else{
                student++;
                pages = nums[i];
            }
        }

        return student > k ? false : true;
    }

    int splitArray(vector<int>& nums, int k) {
        int sum = 0;
        int n = nums.size();
        for(int i=0; i<n; i++){
            sum += nums[i];
        }

        int ans = -1;
        int start = 0, end = sum;
        while(start <= end){
            int mid = start + (end - start) / 2;
            if(isValid(nums, n, k, mid)){
                ans = mid;
                end = mid - 1;
            }else {
                start = mid + 1;
            }
        }

        return ans;
    }
};